// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe7920 AnimationFileManagerSingleton::Functionbe7920
// Adapted bodies: none known. The origin check reports BSSpinLock::Unlock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (MIT); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// BSSpinLock::Unlock resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
#include "AnimationFileManagerSingleton_be7920.h"

void AnimationFileManagerSingleton::Functionbe7920(void* request)
{
    BSAutoLock<BSSpinLock> guard(lockA);
    Functionbe8c20(request);
}
