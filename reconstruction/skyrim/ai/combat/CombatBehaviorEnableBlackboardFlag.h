// Source exposure: mixed (community declarations, the pinned image, CrashLogger names and a Fallout 4 PDB layout hint).
// Code origin: original from the pinned image. The sibling layout is a hint only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController, CombatController::blackboard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBlackboard, CombatBlackboard::flags, CombatBehaviorEnableBlackboardFlag::Exit: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboardFlag, pFlag, mask, unk00: GUESS(low)
// Layout hint only: SYMBOLS(fo4-pdb)
// Thread and controller declarations included from powerof3/CommonLibSSE are GPL-3.0.
#pragma once

#include "CombatBehaviorController.h"
#include <cstddef>
#include <cstdint>

class CombatBlackboard
{
public:
    std::uint8_t unk00[0x40];  // 00
    std::uint32_t flags;       // 40
};
static_assert(offsetof(CombatBlackboard, flags) == 0x40, "CombatBlackboard::flags offset");

class CombatController
{
public:
    std::uint8_t unk00[0x18];        // 00
    CombatBlackboard* blackboard;    // 18
};
static_assert(offsetof(CombatController, blackboard) == 0x18, "CombatController::blackboard offset");

class CombatBlackboardFlag
{
public:
    std::uint64_t unk00;  // 00
    std::uint32_t mask;   // 08
};

class CombatBehaviorEnableBlackboardFlag
{
public:
    void Exit();  // compared: 0x8bb920

    CombatBlackboardFlag* pFlag;  // 00
};
static_assert(sizeof(CombatBehaviorEnableBlackboardFlag) == 0x8, "CombatBehaviorEnableBlackboardFlag size");
