// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x78eb40 PlayerSkills::Function78eb40
// CI hash: 0x78eb40 ?Function78eb40@PlayerSkills@@QEAAXXZ
// Adapted bodies: none
#include "PlayerSkills_78eb40.h"

// Throws the player's skill data away and starts over with empty data.
void PlayerSkills::Function78eb40()
{
    constexpr std::uint32_t kSkillsContext = 0x68;

    AutoMemContext context(kSkillsContext);
    // NOTE: original tests the pointer, although deleting null does nothing.
    if (data) {
        delete data;
    }
    data = new Data();
}
