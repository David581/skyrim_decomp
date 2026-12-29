// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeac610 FreeFunction_eac610::CopyWithoutQuotes
// CI hash: 0xeac610 ?CopyWithoutQuotes@FreeFunction_eac610@@YAPEADQEADHPEBD@Z
// Adapted bodies: none
#include "FreeFunction_eac610.h"

// Leaves out the quotes; the rest of a text that is too long is cut off.
char* FreeFunction_eac610::CopyWithoutQuotes(char* const a_to, int a_size, const char* a_from)
{
    char* end = a_to;
    // One place is kept for the closing zero.
    while (*a_from && (end - a_to) < a_size - 1) {
        if (*a_from == '"') {
            ++a_from;
            continue;
        }
        *end++ = *a_from++;
    }
    *end = 0;
    return a_to;
}
