// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce7690 Functionce7690
// CI hash: 0xce7690 ?Functionce7690@@YA_NPEBD@Z
// Adapted bodies: none
#include "FreeFunction_ce7690.h"

// Tells whether there is no text or only blanks, tabs and line breaks in it.
bool Functionce7690(const char* a_text)
{
    bool blank = true;
    while (blank && a_text && *a_text) {
        const char character = *a_text;
        if (character == ' ' || character == '\t' || character == '\n' || character == '\r') {
            ++a_text;
        } else {
            blank = false;
        }
    }
    return blank;
}
