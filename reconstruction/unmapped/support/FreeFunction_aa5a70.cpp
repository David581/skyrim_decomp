// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaa5a70 Functionaa5a70
// Adapted bodies: none
#include "FreeFunction_aa5a70.h"

#include <cstring>

// guess: copies up to the given character count with strncpy when the count is non-zero.
void Functionaa5a70(char* a_dst, const char* a_src, std::uint32_t a_count)
{
    if (a_count != 0) {
        std::strncpy(a_dst, a_src, a_count);
    }
}
