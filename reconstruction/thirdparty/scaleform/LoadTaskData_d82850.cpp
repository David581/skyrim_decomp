// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd82850 GFxMovieDataDef::LoadTaskData::SetMovieTagArray
// Adapted bodies: the header's GLock::Lock, GLock::Unlock and GLock::Locker bodies follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8 to 34 (Locker, Lock, Unlock), MIT, same shape; that file was not opened, ours is written from the pinned image listing.
#include "LoadTaskData_d82850.h"

void GFxMovieDataDef::LoadTaskData::SetMovieTagArray(const ExecuteTagList& a_list)
{
    GLock::Locker locker(&frameLock);
    ExecuteTagList& frame = movieFrames.data[frameLoading];
    frame.data = a_list.data;
    frame.size = a_list.size;
}
