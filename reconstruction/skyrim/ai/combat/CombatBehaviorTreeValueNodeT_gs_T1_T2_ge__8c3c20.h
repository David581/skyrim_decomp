// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CombatBehaviorController_86ec00.h reconstruction header).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatBehaviorTreeValueNodeT_gs_T1_T2_ge_, sub_140817BC0, CombatController, CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk30, unk38, CombatController::unk00, CombatController::unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorController_86ec00.h"

class CombatController
{
public:
    std::uint8_t unk00[0x38];  // 00
    void*        unk38;        // 38
};
static_assert(offsetof(CombatController, unk38) == 0x38, "CombatController::unk38 offset");

class CombatBehaviorTreeValueNodeT_gs_T1_T2_ge_
{
public:
    std::uint8_t unk00[0x30];                                          // 00
    bool (*unk30)(void* a_ptr, std::uint32_t a_value);                  // 30
    std::uint32_t unk38;                                               // 38

    std::uint32_t sub_140817BC0();
};
static_assert(offsetof(CombatBehaviorTreeValueNodeT_gs_T1_T2_ge_, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(CombatBehaviorTreeValueNodeT_gs_T1_T2_ge_, unk38) == 0x38, "unk38 offset");
