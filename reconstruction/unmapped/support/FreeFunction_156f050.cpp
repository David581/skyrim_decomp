// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareText_156f050, a_text: GUESS(low)
// 0x156f050 Function156f050
// CI hash: 0x156f050 ?Function156f050@@YAHPEBUString_156b8b0@@PEBD@Z
// Adapted bodies: CompareText_156f050, from the twin 0x156b8b0 (reconstruction/unmapped/support/FreeFunction_156b8b0.cpp).
#include "FreeFunction_156f050.h"

#include <cstring>

// Orders two strings; a missing one counts as empty.
inline int CompareText_156f050(const char* a_text, const char* a_other)
{
    if (!a_other) {
        return a_text ? *a_text : 0;
    }
    if (!a_text) {
        return -*a_other;
    }
    return std::strcmp(a_text, a_other);
}

// Answers one when the string sorts before a_other, and zero otherwise.
int Function156f050(const String_156b8b0* a_value, const char* a_other)
{
    return CompareText_156f050(a_value->text, a_other) < 0;
}
