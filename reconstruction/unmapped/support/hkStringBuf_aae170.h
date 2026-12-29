// Source exposure: mixed (pinned image listing, declarations through bshavok/CharArray_aadaa0.h and the formatting call in FormattedString_aad470.cpp).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStringBuf, Clear: declared and labelled in bshavok/CharArray_aadaa0.h
// hkStringBuf_aae170, Replace, Append, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth: GUESS(low) STANDIN; argument count inferred from the other caller of Append
#pragma once

#include "bshavok/CharArray_aadaa0.h"

struct hkStringBuf_aae170 : hkStringBuf
{
    void Replace(const char* a_first, const char* a_second, const char* a_third,
        const char* a_fourth, const char* a_fifth, const char* a_sixth);
    void Append(const char*, const char*, const char*, const char*, const char*, const char*);  // callee at 0xaae040
};
