// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x203310 BGSDecalNode::Function203310
// CI hash: 0x203310 ?Function203310@BGSDecalNode@@QEAAXXZ
// Adapted bodies: none
#include "BGSDecalNode_203310.h"

// Sets the decal node's name to the skinned or non-skinned fixed string based on isSkinned.
void BGSDecalNode::Function203310()
{
	const bool skinned = isSkinned;
	FixedStrings* strings = FixedStrings::GetSingleton();
	SetName(skinned ? strings->skinnedDecalNode : strings->decalNode);
}
