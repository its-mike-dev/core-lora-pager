#pragma once
#include <stdint.h>
#include <string.h>

// One serial line is one message. Never display half of a UTF-8 line.
class Pager {
 public:
  static constexpr unsigned cols = 18, rows = 5;
  enum Event { none, received, tooLong, acknowledged, pressed };
  char lines[rows][cols*4+1] = {};
  unsigned number = 0;
  unsigned presses = 0;
  enum Input { key32, key33, boot, inputCount };
  unsigned hits[inputCount] = {};
  Input last = boot;
  bool unread = false;
  Event feed(uint8_t b) {
    if (b == '\r' || b == '\n') {
      const bool full = overflow;
      if (bytes == 0 && !full) return none;
      pending[bytes] = 0;
      overflow = false;
      bytes = 0;
      if (full) return tooLong;
      unsigned count = 0;
      for (const char *p=pending; *p; ++p) if (start(*p)) ++count;
      if (count > cols*rows) return tooLong;
      memset(lines,0,sizeof(lines));
      unsigned n = 0, j = 0;
      for (const char *p=pending; *p; ++p) {
        if (start(*p)) {
          if (n%cols == 0) j=0;
          ++n;
        }
        if (n && j < cols*4) lines[(n-1)/cols][j++] = *p;
      }
      unread = true;
      ++number;
      return received;
    }
    if (b>=32 && b!=127) {
      if (bytes < sizeof(pending)-1) pending[bytes++]=b;
      else overflow=true;
    }
    return none;
  }
  Event button(bool down, uint32_t now, Input pin = key32) {
    if (pin >= inputCount) return none;
    auto& k = keys[pin];
    if (down != k.raw) { k.raw = down; k.changed=now; }
    if ((uint32_t)(now-k.changed) >= 35 && down!=k.stable) {
      k.stable=down;
      if (down) {
        ++hits[pin];
        last=pin;
        ++presses;
        if (unread) { unread=false; return acknowledged; }
        return pressed;
      }
    }
    return none;
  }
 private:
  struct Key { bool raw=false, stable=false; uint32_t changed=0; };
  Key keys[inputCount];
  bool overflow=false;
  unsigned bytes=0;
  char pending[cols*rows*4+1] = {};
  static bool start(uint8_t b) { return (b & 0xc0)!=0x80; }
};
