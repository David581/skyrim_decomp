// Source exposure: mixed (pinned image, community headers, prior project reconstruction and sibling helpers from Fallout 3 and New Vegas).
// Code origin: revised from Mikhail Scherbina's NiNode::UpdateDownwardPass in 7418679119 (#973).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiNode::UpdateDownwardPass, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateWorldData: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiTimeController::Update: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiNode::children, NiObjectNET::controllers, NiTimeController::next, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::worldBound, NiAVObject::flags, NiTArray::_data, NiTArray::_freeIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData::Flag::kDirty, NiAVObject::Flag::kHidden, NiAVObject::Flag::kFixedBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound::GetRadius, NiBound::SetCenterAndRadius, NiBound::Merge, NiBound::radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:58 (NiBound::SetCenterAndRadius in the included header)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator= in the included header)
// 0xee24d0 NiNode::UpdateDownwardPass
// Adapted bodies: UpdateDownwardPass from #973, with the existing header's sibling helpers.
#include "NiNode_ee24d0.h"

// Updates all children. The node accumulates their bounds when kFixedBound is clear.
void NiNode::UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
	constexpr std::uint32_t kDirty = 1;
	constexpr std::uint32_t kHiddenBit = 0;
	constexpr std::uint32_t kFixedBoundBit = 13;

	if (a_data.flags & kDirty) {
		for (NiTimeController* controller = controllers; controller; controller = controller->next) {
			// The shared header uses the powerof3 signature here. NG's Update takes a float.
			controller->Update(a_data);
		}
	}

	UpdateWorldData(&a_data);

	std::uint32_t childFlags = a_arg2;
	if (TestBit(FlagByte(), kHiddenBit)) {
		childFlags |= 1;
	}

	const std::uint32_t count = children._freeIdx;
	std::uint32_t       i = 0;
	if (!TestBit(FlagWord(), kFixedBoundBit)) {
		// Start with the first child whose radius bits are nonzero.
		worldBound.radiusBits = 0;
		for (; i < count; ++i) {
			NiAVObject* child = children._data[i];
			if (child) {
				child->UpdateDownwardPass(a_data, childFlags);
				if (child->worldBound.radiusBits != 0) {
					++i;
					worldBound.SetCenterAndRadius(child->worldBound.GetCenter(), child->worldBound.GetRadius());
					break;
				}
			}
		}
	}
	for (; i < count; ++i) {
		NiAVObject* child = children._data[i];
		if (child) {
			child->UpdateDownwardPass(a_data, childFlags);
			if (!TestBit(FlagWord(), kFixedBoundBit) && child->worldBound.radiusBits != 0) {
				worldBound.Merge(&child->worldBound);
			}
		}
	}
}
