// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, CombatController, CombatInventory, combatController, inventory, unk19C, unk1A0, unk1A4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function8f2180, pad000, pad00, GameSettings, fCombatCoverRangeMinBufferDistance, fCombatCoverRangeMaxBufferDistance, fCombatCoverRangeMinActiveMult, fCombatCoverRangeMaxActiveMult, fCombatCoverMinimumActiveRange: GUESS(low); setting names as the image's setting table spells them
#pragma once

#include <cstdint>

namespace GameSettings
{
    extern float fCombatCoverRangeMinBufferDistance;
    extern float fCombatCoverRangeMaxBufferDistance;
    extern float fCombatCoverRangeMinActiveMult;
    extern float fCombatCoverRangeMaxActiveMult;
    extern float fCombatCoverMinimumActiveRange;
}

class CombatInventory
{
public:
    std::uint8_t pad000[0x19C];
    float        unk19C;  // 19C, read as a float here
    float        unk1A0;  // 1A0
    float        unk1A4;  // 1A4
};

class CombatController
{
public:
    std::uint8_t     pad00[0x10];
    CombatInventory* inventory;  // 10
};

class Character
{
public:
    void Function8f2180(float& a_minimum, float& a_maximum) const;  // compared: 0x8f2180

    std::uint8_t      pad000[0x160];
    CombatController* combatController;  // 160
};
