// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x217d90 BipedAnim::Function217d90
// CI hash: 0x217d90 ?Function217d90@BipedAnim@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "BipedAnim_217d90.h"

// Resolves a bone by name under a_root and stores the result at offset 0x08.
void BipedAnim::Function217d90(NiAVObject* a_root)
{
	const BSFixedString& boneName = GetBoneName();
	bone = NiAVObject::GetBoneFromName(a_root, boneName, true);
}
