#include "console.h"
#include "cpu.h"

void entry() {
  const char *output = "hello, how are you?";
  for (int i = 0; output[i] != 0; i++) {
    print_char(output[i]);
  }
  halt();
}
