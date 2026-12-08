// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6fe770 ActorProcess::Function6fe770
// Adapted bodies: none
#include "ActorProcess_6fe770.h"

void ActorProcess::Function6fe770()
{
    HighProcessData* const data = high;
    if (data) {
        data->headTrackTarget[HEAD_TRACK_TYPES::kDefault] = g_nullRefHandle;
        data->headTracked[HEAD_TRACK_TYPES::kDefault] = false;
        data->UpdateHeadTrackTarget();
    }
}
