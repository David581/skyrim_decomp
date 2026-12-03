// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing using standard library headers. Stamped as a twin of matched 0x10c1d0 (unmapped/support/FreeFunction_10c1d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x15ce530 Function15ce530
// CI hash: 0x15ce530 ?Function15ce530@@YAHPEAX_KPEBX1@Z
#include "FreeFunction_15ce530.h"
#include <string.h>

// Moves count bytes between potentially overlapping buffers with bounds checking.
int Function15ce530(void* destination, std::size_t destinationSize, const void* source, std::size_t count)
{
    return memmove_s(destination, destinationSize, source, count);
}
