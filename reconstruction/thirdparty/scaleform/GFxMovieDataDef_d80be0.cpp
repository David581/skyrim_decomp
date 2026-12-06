// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations only; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd80be0 GFxMovieDataDef::GetMovieTagArray
// Adapted bodies: none
#include "GFxMovieDataDef_d80be0.h"

GFxTimelineDef::ExecuteTagList* GFxMovieDataDef::GetMovieTagArray(GFxTimelineDef::ExecuteTagList& out, int frame)
{
    LoadTaskData* const data = loadTaskData;
    if (data->loadStatus >= 2) {
        out = data->movieFrames.entries[frame];
        return &out;
    }
    GLock::Locker locker(&data->frameLock);
    out = data->movieFrames.entries[frame];
    return &out;
}
