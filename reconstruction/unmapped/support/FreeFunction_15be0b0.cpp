// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing using standard library headers. Stamped as a twin of matched 0x10c1d0 (unmapped/support/FreeFunction_10c1d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x15be0b0 Function15be0b0
// CI hash: 0x15be0b0 ?Function15be0b0@@YAHPEAX_KPEBX1@Z
#include "FreeFunction_15be0b0.h"
#include <string.h>

// Moves count bytes between potentially overlapping buffers with bounds checking.
int Function15be0b0(void* destination, std::size_t destinationSize, const void* source, std::size_t count)
{
    return memmove_s(destination, destinationSize, source, count);
}
