// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x86e340.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorController, CombatBehaviorController::GetThread: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehaviorController::GetThread: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread, threads, threadCount, id, padding: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorController
{
public:
    struct CombatBehaviorThread
    {
        std::uint8_t  pad00[0x154];  // 000
        std::uint32_t id;            // 154
    };

    CombatBehaviorThread* GetThread(std::uint32_t id) const;  // compared: 0x86e340

    std::uint8_t           pad00[0x08];   // 00
    CombatBehaviorThread** threads;       // 08
    std::uint8_t           pad10[0x08];   // 10
    std::uint32_t          threadCount;   // 18
    std::uint8_t           pad1C[0x5C];   // 1C
};
static_assert(offsetof(CombatBehaviorController::CombatBehaviorThread, id) == 0x154, "CombatBehaviorThread::id offset");
static_assert(offsetof(CombatBehaviorController, threads) == 0x08, "CombatBehaviorController::threads offset");
static_assert(offsetof(CombatBehaviorController, threadCount) == 0x18, "CombatBehaviorController::threadCount offset");
static_assert(sizeof(CombatBehaviorController) == 0x78, "CombatBehaviorController size");
