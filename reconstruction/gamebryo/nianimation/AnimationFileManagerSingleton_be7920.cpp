// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe7920 AnimationFileManagerSingleton::Functionbe7920
// Adapted bodies: none copied. BSSpinLock::Unlock resembles, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:54 (BSSpinLock::Unlock) (MIT), which was not opened; it was written from the pinned image listing.
#include "AnimationFileManagerSingleton_be7920.h"

void AnimationFileManagerSingleton::Functionbe7920(void* request)
{
    BSAutoLock<BSSpinLock> guard(lockA);
    Functionbe8c20(request);
}
