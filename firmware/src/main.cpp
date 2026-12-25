#include <Arduino.h>
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include <U8g2_for_Adafruit_GFX.h>
#include "pager.h"

constexpr int cs=27, dc=26, rst=25, bl=21;
constexpr int pins[Pager::inputCount]={32,33,0};
const char* const labels[Pager::inputCount]={"D32","D33","BOOT"};
Adafruit_ST7735 lcd(cs,dc,rst);
U8G2_FOR_ADAFRUIT_GFX typeface;
Pager pager;
const uint16_t bg=0x0885, mint=0x4F36, pale=0xE77F, mute=0x97DB;
int yOff = -4;  // Vertical pixel offset (negative moves UI up, positive moves UI down).

void label(int x,int y,uint16_t col,const char* text) {
  typeface.setForegroundColor(col);
  typeface.setCursor(x,y);
  typeface.print(text);
}

void draw() {
  lcd.fillScreen(bg);
  label(9,16+yOff,mint,"PAGER / 02");
  lcd.fillRoundRect(90,5+yOff,30,15,4,mint);
  label(96,16+yOff,bg,"USB");
  lcd.drawFastHLine(9,25+yOff,110,0x224A);
  char line[36];
  if (!pager.number) {
    label(9,45+yOff,pale,"READY TO RX");
    label(9,72+yOff,mute,"Send text");
    label(9,88+yOff,mute,"from laptop");
    label(9,104+yOff,mute,"and press Enter");
  } else {
    snprintf(line,sizeof(line),"%s %03u",pager.unread?"INCOMING":"READ",pager.number);
    label(9,42+yOff,pager.unread?0xFDA0:mint,line);
    for (unsigned i=0;i<Pager::rows;++i) label(9,60+yOff+i*13,pale,pager.lines[i]);
  }
  lcd.fillRoundRect(6,126+yOff,116,22,5,0x11CA);
  for (int k=0; k<2; ++k) {
    snprintf(line,sizeof(line),"%s %u",labels[k],pager.hits[k]%10000);
    label(10+k*56,141+yOff,pager.last==k?mint:pale,line);
  }
}

void handle(Pager::Event e) {
  if(e==Pager::none) return;
  if(e==Pager::tooLong) { Serial.println("ERR max 90 chars"); return; }
  if(e==Pager::received) {
    if (pager.lines[0][0]=='@' && (pager.lines[0][1]=='y' || pager.lines[0][1]=='Y') && pager.lines[0][2]=='=') {
      yOff = atoi(&pager.lines[0][3]);
      pager.number = 0;
      pager.unread = false;
      Serial.printf("YOFF %d\n", yOff);
      draw();
      return;
    }
    Serial.printf("USB RX %u  ",pager.number);
    for (const auto& line:pager.lines) Serial.print(line);
    Serial.println();
  } else {
    if(e==Pager::acknowledged) Serial.printf("ACK %u\n",pager.number);
    Serial.printf("KEY %s %u\n",labels[pager.last],pager.hits[pager.last]);
  }
  draw();
}

void setup() {
  pinMode(bl,OUTPUT);
  digitalWrite(bl,HIGH);
  for (int pin : pins) pinMode(pin,INPUT_PULLUP);
  Serial.begin(115200);
  SPI.begin(18,19,23,cs);
  lcd.initR(INITR_BLACKTAB);
  lcd.setRotation(2);  // Portrait, rotated 180 degrees for the printed case.
  typeface.begin(lcd);
  typeface.setFont(u8g2_font_6x13_t_cyrillic);
  typeface.setFontMode(1);
  draw();
  Serial.println("PAGER USB READY | UTF-8, LF/CR, 90 chars max | @y=-8 to shift");
}

void loop() {
  if(Serial.available()) handle(pager.feed(Serial.read()));
  const uint32_t now=millis();
  for (int i=0; i<Pager::inputCount; ++i)
    handle(pager.button(digitalRead(pins[i])==LOW,now,static_cast<Pager::Input>(i)));
  delay(1);
}
