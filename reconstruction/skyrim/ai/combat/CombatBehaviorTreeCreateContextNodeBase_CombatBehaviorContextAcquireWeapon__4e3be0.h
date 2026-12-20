// Source exposure: mixed (CrashLogger PDB names where labelled; layout from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_, CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func7: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamState, byteSwap, pad00, cursor, state, outValue: GUESS(low)
#pragma once

#include <cstdint>

class CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_
{
public:
    struct StreamState
    {
        uint8_t pad00[0x2E9];
        uint8_t byteSwap;
    };

    bool Func7(uint16_t* outValue);

    uint8_t pad00[0x10];
    uint8_t* cursor;
    StreamState* state;
};
