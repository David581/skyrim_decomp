// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaada40 StringView_aada40::MatchesIgnoringCase
// CI hash: 0xaada40 ?MatchesIgnoringCase@StringView_aada40@@QEBAHPEBD@Z
// Adapted bodies: none.
#include "StringView_aada40.h"

namespace
{
    // Only the letters of the English alphabet have two sizes here.
    inline char ToLower(char a_character)
    {
        return static_cast<char>(a_character >= 'A' && a_character <= 'Z' ? a_character + ('a' - 'A') : a_character);
    }
}

// Compares up to the end of the shorter text.
std::int32_t StringView_aada40::MatchesIgnoringCase(const char* a_other) const
{
    for (std::int32_t i = 0; text[i] && a_other[i]; ++i) {
        if (ToLower(text[i]) != ToLower(a_other[i])) {
            return 0;
        }
    }
    return 1;
}
