// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterSummon, CombatController, CombatBlackboard, blackboard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function835a30, BlackboardKey, BlackboardTimer, SetTimer, g_summonTimerStart, g_summonTimerDuration, g_summonKey: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BlackboardKey {
    std::uint64_t unk00;
};

struct BlackboardTimer {
    float first;
    float second;
};

class CombatBlackboard {
public:
    void SetTimer(const BlackboardKey* a_key, const BlackboardTimer* a_value);
};

class CombatController {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    CombatBlackboard* blackboard;
};
static_assert(offsetof(CombatController, blackboard) == 0x18,
              "CombatController::blackboard must be at offset 0x18");

extern float g_summonTimerStart;
extern float g_summonTimerDuration;
extern BlackboardKey g_summonKey;

class CombatMagicCasterSummon {
public:
    void Function835a30(CombatController* a_controller);
};
