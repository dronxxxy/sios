#include "defines.h"

extern void entry();

NAKED __attribute__((section(".boot"))) void _start() {
  asm(
    "mov %sp, 0x8000\n"
    "jmp entry\n"
  );
}

