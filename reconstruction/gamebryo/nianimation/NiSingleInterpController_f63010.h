// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names; FNV sibling headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations, sibling symbol-file names and one sibling member name only
// NiSingleInterpController: EXE_RTTI
// NiSingleInterpController::GetInterpolator, NiInterpolator: SYMBOLS(tesv-2013-map)
// interpolator: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>

class NiInterpolator;

class NiSingleInterpController
{
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual NiInterpolator* GetInterpolator(std::uint16_t a_index) const;

    std::uint8_t    unknown08[0x40];  // 08
    NiInterpolator* interpolator;     // 48
};
static_assert(sizeof(NiSingleInterpController) == 0x50, "NiSingleInterpController size");
