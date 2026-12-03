// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatBehaviorIdle, CombatBehaviorIdle::CombatBehaviorIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, timer: SYMBOLS(fo4-pdb); name only
// value00, unk04, unk00Ptr, kDefaultValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float kDefaultValue;

struct AITimer
{
    float value00; // 00
    float unk04;   // 04
};
static_assert(sizeof(AITimer) == 8, "AITimer size");

class CombatBehaviorIdle
{
public:
    CombatBehaviorIdle(float a_value);

    union
    {
        void*   unk00Ptr; // 00
        AITimer timer;    // 00
    };
};
static_assert(sizeof(CombatBehaviorIdle) == 8, "CombatBehaviorIdle layout differs from the PDB");
static_assert(offsetof(CombatBehaviorIdle, timer) == 0x0, "CombatBehaviorIdle::timer offset");
