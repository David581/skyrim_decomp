// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations only; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd80640 GFxMovieDataDef::GetInitActionList
// Adapted bodies: none
#include "GFxMovieDataDef_d80640.h"

bool GFxMovieDataDef::GetInitActionList(GFxTimelineDef::ExecuteTagList* out, int frame)
{
    LoadTaskData* const data = loadTaskData;
    data->frameLock.Lock();
    if (static_cast<unsigned int>(frame) >= data->importFrames.size) {
        data->frameLock.Unlock();
        return false;
    }
    *out = data->importFrames.entries[frame];
    data->frameLock.Unlock();
    return true;
}
