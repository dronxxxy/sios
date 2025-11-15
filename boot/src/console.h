#pragma once

#include "defines.h"

FORCE_INLINE void print_char(char c) {
  asm(
      "int $0x10\n" :
        : "ax"(0x0e00 | c), "bx"(0)
        : "cc"
  );
}
