// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x185000 ExtraSavedAnimation::ReleaseBuffer185000
// Adapted bodies: none
#include "ExtraSavedAnimation_185000.h"

void ExtraSavedAnimation::ReleaseBuffer185000()
{
    delete animationBuffer;
    animationBuffer = nullptr;
}
