// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterDisarm, CombatController, CombatBlackboard, NotifyStopCast, AITimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// blackboard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetTimer, Key, startTimer, timer, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AITimer {
    float startTimer;
    float timer;
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

class CombatBlackboard {
public:
    struct Key;
    void SetTimer(const Key& a_key, const AITimer& a_timer);
};

class CombatController {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    CombatBlackboard* blackboard;
};
static_assert(offsetof(CombatController, blackboard) == 0x18, "CombatController::blackboard offset");

class CombatMagicCasterDisarm {
public:
    void NotifyStopCast(CombatController* a_combatController);
};
