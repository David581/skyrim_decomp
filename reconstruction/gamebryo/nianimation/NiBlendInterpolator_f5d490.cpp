// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d490 NiBlendInterpolator::BlendSlot::dtor_vector
// CI hash: 0xf5d490 ??_EBlendSlot@NiBlendInterpolator@@QEAAPEAXI@Z
// Cookbook: 0xf5d490 29
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "NiBlendInterpolator_f5d490.h"

// Releases the blend sources; the base destructor runs afterwards.
NiBlendInterpolator::~NiBlendInterpolator()
{
    delete[] interpArray;
}
