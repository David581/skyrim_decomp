// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x128ef30 Function128ef30
// Adapted bodies: none
#include "FreeFunction_128ef30.h"

// guess: copies src into dst with truncation, writing an empty string when src is null.
void Function128ef30(const char* src, char* dst, std::size_t dstSize)
{
    if (!dst || !dstSize)
    {
        return;
    }
    if (!src)
    {
        dst[0] = 0;
        return;
    }
    strncpy_s(dst, dstSize, src, static_cast<std::size_t>(-1));
}
