// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, momusdigital sibling declarations, sibling-build symbol names, run-time type information and reflection data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionbdedd0, a_character, a_template: GUESS(low)
// RandomGenerator_bdedd0, Restart, startSeed, currentSeed, a_seed: STANDIN GUESS(low); the merged RandomGenerator_acb240 is the same object, but its header and hkbBehaviorGraph_accb40.h both define hkMemoryRouter, so one unit cannot include the two
// g_graphSeedSetting20c5cc0: GUESS(low); a setting with a flag, as its table and the first letter of its name show
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBehaviorGraph_accb40.h"
#include "bshavok/hkbWorld_ad9590.h"
#include "bsmain/SettingT.h"
#include "unmapped/support/FreeFunction_1b53a0.h"

// guess: the small random number generator of a behavior graph; both numbers start with the same value.
class RandomGenerator_bdedd0
{
public:
    // Starts the sequence again at a seed.
    void Restart(std::uint32_t a_seed)
    {
        startSeed = a_seed;
        currentSeed = a_seed;
    }

    std::uint32_t startSeed;    // 00
    std::uint32_t currentSeed;  // 04
};
static_assert(offsetof(RandomGenerator_bdedd0, currentSeed) == 0x4, "RandomGenerator_bdedd0::currentSeed offset");

extern SettingT<INISettingCollection> g_graphSeedSetting20c5cc0;  // data at 0x20c5cc0

hkbBehaviorGraph_accb40* Functionbdedd0(hkbCharacter* a_character, hkbBehaviorGraph_accb40* a_template);
