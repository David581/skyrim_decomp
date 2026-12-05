// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfdfa0 GString::Functioncfdfa0
// Adapted bodies: none
#include "GString_cfdfa0.h"

void GString::Functioncfdfa0(const char* a_text, std::size_t a_len)
{
    if (a_text) {
        const std::size_t extra = MeasureText1d05ac0(a_text, a_len);
        const std::size_t oldSize = byteCount;
        Resizecff340(oldSize + extra);
        CopyBytes1d05150(chars + oldSize, a_text, a_len);
    }
}
