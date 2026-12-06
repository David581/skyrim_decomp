// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: EXE_RTTI
// Actor::UpdateFeedbackGraphSpeedAndDirection: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; this build reads it at 0xf8
// AIProcess, AIProcess::Function722350, AIProcess::Function7233f0, MotionFeedback6b16b0, MotionFeedback6b16b0::first, MotionFeedback6b16b0::second: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Two floats handed to the process; the first one is the speed, the second the direction.
struct MotionFeedback6b16b0
{
    float first;
    float second;
};

class AIProcess
{
public:
    void Function722350(float value);
    void Function7233f0(float value);
};

class Actor
{
public:
    // The PDB records no parameter; the NG declaration takes the feedback pair by reference.
    bool UpdateFeedbackGraphSpeedAndDirection(const MotionFeedback6b16b0& feedback);  // compared: 0x6b16b0

    std::uint8_t unk00[0xF8];
    // 0xf8
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
