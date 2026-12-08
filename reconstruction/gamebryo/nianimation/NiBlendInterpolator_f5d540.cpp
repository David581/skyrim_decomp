// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d540 NiBlendInterpolator::dtor_deleting
// CI hash: 0xf5d540 ??_GNiBlendInterpolator@@UEAAPEAXI@Z
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "NiBlendInterpolator_f5d540.h"

// Not compared: defined so that the vftable and the deleting destructor beside it are emitted.
NiBlendInterpolator::NiBlendInterpolator()
{
}

// Releases the blend sources; the base destructor runs afterwards.
NiBlendInterpolator::~NiBlendInterpolator()
{
    delete[] interpArray;
}
