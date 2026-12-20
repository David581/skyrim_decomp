// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x315930 BGSAcousticSpace::ctor
// Adapted bodies: none
#include "BGSAcousticSpace_315930.h"

BGSAcousticSpace::BGSAcousticSpace()
    : TESBoundObject()
    , loopingSound(nullptr)
    , soundRegion(nullptr)
    , reverbType(nullptr)
{
    formType = 0x10;
}
