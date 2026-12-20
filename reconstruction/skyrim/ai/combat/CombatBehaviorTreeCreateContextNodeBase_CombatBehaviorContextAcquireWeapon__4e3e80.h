// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_, CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamOwner, swapEndian, cursor, owner: GUESS(low)
#pragma once

#include <cstdint>

struct StreamOwner
{
    std::uint8_t pad00[0x2E9];
    bool swapEndian;
};

class CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_
{
public:
    std::uint64_t pad00[2];
    std::uint8_t* cursor;
    StreamOwner* owner;

    bool Func1(std::uint32_t* out);
};
