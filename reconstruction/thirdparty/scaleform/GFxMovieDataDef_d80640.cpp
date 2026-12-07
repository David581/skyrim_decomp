// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations only; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd80640 GFxMovieDataDef::GetInitActionList
// Adapted bodies: none known. The origin check reports the GLock::Lock, GLock::Unlock and GLock::Locker bodies of the header at similarity 0.75 to 1.00 to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8, :14, :29 and :34 (MIT); that file was not opened while drafting, nothing was adapted from it, and the body was written from the pinned image listing.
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
