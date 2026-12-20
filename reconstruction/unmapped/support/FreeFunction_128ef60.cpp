// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x128ef60 Function128ef60
// Adapted bodies: none
#include "FreeFunction_128ef60.h"

// guess: copies wide string src into dst with truncation, writing an empty string when src is null.
void Function128ef60(const wchar_t* src, wchar_t* dst, std::size_t dstSize)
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
    wcsncpy_s(dst, dstSize, src, static_cast<std::size_t>(-1));
}
