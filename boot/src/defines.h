#pragma once

#define INLINE inline
#define FORCE_INLINE INLINE __attribute__((always_inline))
#define NAKED __attribute__((naked))

