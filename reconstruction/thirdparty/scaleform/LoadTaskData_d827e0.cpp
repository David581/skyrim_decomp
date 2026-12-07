// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd827e0 GFxMovieDataDef::LoadTaskData::SetImportTagArray
// Adapted bodies: none known. The origin check reports the GLock::Lock, GLock::Unlock and GLock::Locker bodies of the header at similarity 0.75 to 1.00 to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8, :14, :29 and :34 (MIT); that file was not opened while drafting, nothing was adapted from it, and the body was written from the pinned image listing.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8 to 34, for the GLock::Lock, GLock::Unlock and GLock::Locker bodies (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
#include "LoadTaskData_d827e0.h"

void GFxMovieDataDef::LoadTaskData::SetImportTagArray(const ExecuteTagList& tagList)
{
    GLock::Locker locker(&frameLock);
    ExecuteTagList& frame = importFrames[frameLoading];
    frame.data = tagList.data;
    frame.size = tagList.size;
    ++importFrameCount;
}
