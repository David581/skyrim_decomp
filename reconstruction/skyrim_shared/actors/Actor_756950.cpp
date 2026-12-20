// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x756950 Actor_756950::Function756950
// Adapted bodies: none
#include "Actor_756950.h"

// Updates stealth HUD detection level and awards sneak skill progress while actively sneaking.
void Actor_756950::Function756950(float a_delta)
{
    bool stationary = false;
    std::int32_t detectedFlag = 1;
    std::int32_t level;

    if (SlotE3())
    {
        level = 100 - static_cast<std::int32_t>(static_cast<std::uint32_t>(g_manager3254a78->Function852450(this)));
    }
    else
    {
        std::int32_t rawLevel = g_manager219e570->Function786350(PlayerCharacter_756950::singleton, &detectedFlag);
        level = (rawLevel > 0) ? 100 : rawLevel;
        stationary = !IsMoving();
    }

    Function935340(
        (level > 0) ? level : 0,
        actorState.Function6e1530(0x200) && !actorState.Function6e1530(0x400) && !Function285a30());

    if (IsSneakingStanding() && detectedFlag != 0 && !stationary)
    {
        SlotF7(0xF, Function421800(level) * a_delta, nullptr, 0);
    }
}
