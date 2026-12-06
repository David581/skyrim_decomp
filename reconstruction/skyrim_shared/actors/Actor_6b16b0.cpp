// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b16b0 Actor::UpdateFeedbackGraphSpeedAndDirection
// Adapted bodies: none
#include "Actor_6b16b0.h"

bool Actor::UpdateFeedbackGraphSpeedAndDirection(const MotionFeedback6b16b0& feedback)
{
    const bool hasProcess = currentProcess != nullptr;
    if (hasProcess) {
        currentProcess->Function722350(feedback.first);
        currentProcess->Function7233f0(feedback.second);
    }
    return hasProcess;
}
