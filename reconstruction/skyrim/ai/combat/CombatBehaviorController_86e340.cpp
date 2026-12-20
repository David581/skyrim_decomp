// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x86e340.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86e340 CombatBehaviorController::GetThread
// Adapted bodies: none
#include "CombatBehaviorController_86e340.h"

CombatBehaviorController::CombatBehaviorThread* CombatBehaviorController::GetThread(std::uint32_t id) const
{
    CombatBehaviorThread* found = nullptr;
    for (std::uint32_t i = 0; i < threadCount; ++i)
    {
        CombatBehaviorThread* thread = threads[i];
        if (thread->id == id)
        {
            found = thread;
            break;
        }
    }
    return found;
}
