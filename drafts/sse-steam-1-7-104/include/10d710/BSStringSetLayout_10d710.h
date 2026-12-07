// Source exposure: mixed (public community declarations and analysis of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: narrowed layout from the pinned image and the public BSString declaration.
// BSStringSetLayout: STANDIN GUESS(low)
// data, size, capacity: OBSERVED
// Set: OBSERVED; the accepted TESRegionDataLandscape and TESImageSpaceModifier callers identify this entry.
#pragma once

#include <cstdint>

class BSStringSetLayout
{
public:
    bool Set(const char* a_text, std::uint32_t a_lengthOverride = 0);

private:
    char* data;
    std::uint16_t size;
    std::uint16_t capacity;
};

static_assert(sizeof(BSStringSetLayout) == 0x10, "observed BSString storage");
