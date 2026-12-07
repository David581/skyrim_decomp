// Near miss: 92.7% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3463b0 Script::ClearAllProfilerTimers
// Adapted bodies: none
#include "include/3463b0/Script_3463b0.h"

// Resets the profiler timer of every loaded script.
void Script::ClearAllProfilerTimers()
{
    TESDataHandler* handler = TESDataHandler::singleton;
    if (handler) {
        for (BSTArray<TESForm*>::Cursor cursor = handler->formArrays[kScriptFormType].begin(); cursor != handler->formArrays[kScriptFormType].end();) {
            if (ClearProfilerTimersFunctor(*cursor) != VisitResult3463b0::kKeepVisiting) {
                cursor = handler->formArrays[kScriptFormType].end();
            } else {
                ++cursor;
            }
        }
    }
}
