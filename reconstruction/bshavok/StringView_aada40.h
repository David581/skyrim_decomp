// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// StringView_aada40, MatchesIgnoringCase, ToLower, text, a_character, a_other: GUESS(low)
#pragma once

#include <cstdint>

// A text that is kept somewhere else.
struct StringView_aada40
{
    // Returns whether both texts agree up to the end of the shorter one, large and small letters being the same.
    std::int32_t MatchesIgnoringCase(const char* a_other) const;  // compared: 0xaada40

    const char* text;  // 00
};
