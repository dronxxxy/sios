#pragma once

#include "defines.h"

FORCE_INLINE void halt() {
  asm("hlt");
}

