// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterParalyze, CombatController, CombatBlackboard, blackboard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function8382a0, BlackboardKey, BlackboardTimer, SetTimer, g_paralyzeTimerStart, g_paralyzeTimerDuration, g_paralyzeKey: GUESS(low)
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

extern float g_paralyzeTimerStart;
extern float g_paralyzeTimerDuration;
extern BlackboardKey g_paralyzeKey;

class CombatMagicCasterParalyze {
public:
    void Function8382a0(CombatController* a_controller);
};
