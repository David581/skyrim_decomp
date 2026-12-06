// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations only; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd806d0 GFxMovieDataDef::LoadTaskData::GetInitActionList
// Adapted bodies: none
#include "GFxMovieDataDef_d806d0.h"

bool GFxMovieDataDef::LoadTaskData::GetInitActionList(GFxTimelineDef::ExecuteTagList* out, int frame)
{
    GLock::Locker locker(&frameLock);
    if (static_cast<unsigned int>(frame) >= importFrames.size) {
        return false;
    }
    *out = importFrames.entries[frame];
    return true;
}
