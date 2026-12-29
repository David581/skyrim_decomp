// Source exposure: mixed (pinned image listing, declarations through bshavok/CharArray_aadaa0.h and the formatting call in FormattedString_aad470.cpp).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaae170 hkStringBuf_aae170::Replace
// CI hash: 0xaae170 ?Replace@hkStringBuf_aae170@@QEAAXPEBD00000@Z
// Adapted bodies: none
#include "hkStringBuf_aae170.h"

// Start a fresh string before appending the supplied pieces.
void hkStringBuf_aae170::Replace(const char* a_first, const char* a_second, const char* a_third,
    const char* a_fourth, const char* a_fifth, const char* a_sixth)
{
    Clear();
    Append(a_first, a_second, a_third, a_fourth, a_fifth, a_sixth);
}
