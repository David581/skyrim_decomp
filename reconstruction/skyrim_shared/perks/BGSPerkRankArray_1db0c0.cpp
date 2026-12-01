// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1db0c0 BGSPerkRankArray::~BGSPerkRankArray
// CI hash: 0x1db0c0 ??1BGSPerkRankArray@@UEAA@XZ
// Adapted bodies: none
#include "BGSPerkRankArray_1db0c0.h"

// Releases the perk rank array by resizing it to zero before base destruction.
BGSPerkRankArray::~BGSPerkRankArray()
{
	AllocatePerkRanks(0);
}
