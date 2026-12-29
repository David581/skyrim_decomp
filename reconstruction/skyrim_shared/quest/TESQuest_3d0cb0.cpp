// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3d0cb0 TESQuest_3d0cb0::EnsureQuestStarted
// CI hash: 0x3d0cb0 ?EnsureQuestStarted@TESQuest_3d0cb0@@QEAA_NAEA_N_N@Z
#include "TESQuest_3d0cb0.h"

// Starts the quest unless it runs already, at once or through a story event. Returns whether it runs or will run, and
// tells the caller when the start is still under way.
bool TESQuest_3d0cb0::EnsureQuestStarted(bool& a_startDelayed, bool a_immediate)
{
    a_startDelayed = false;
    if (!(flags & kRunning)) {
        const bool canStart = CanStart();
        if (a_immediate) {
            if (canStart && FillAliases(nullptr, nullptr, nullptr)) {
                g_21a36e8->BeginStartUpQuest(this);
                a_startDelayed = true;
                return true;
            }
            return false;
        }
        if (canStart) {
            const QuestStartEvent event(this);
            GetManager_36dc90()->AddEvent(g_20b3ad8, event);
            a_startDelayed = true;
        }
        return canStart;
    }
    a_startDelayed = IsStartingOrStopping() && !IsStopping();
    return true;
}
