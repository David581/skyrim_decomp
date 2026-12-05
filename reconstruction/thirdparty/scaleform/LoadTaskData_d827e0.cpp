// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd827e0 GFxMovieDataDef::LoadTaskData::SetImportTagArray
// Adapted bodies: the header's GLock::Lock, GLock::Unlock and GLock::Locker bodies follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8 to 34 (Locker, Lock, Unlock), MIT, same shape; that file was not opened, ours is written from the pinned image listing.
#include "LoadTaskData_d827e0.h"

void GFxMovieDataDef::LoadTaskData::SetImportTagArray(const ExecuteTagList& tagList)
{
    GLock::Locker locker(&frameLock);
    ExecuteTagList& frame = importFrames[frameLoading];
    frame.data = tagList.data;
    frame.size = tagList.size;
    ++importFrameCount;
}
