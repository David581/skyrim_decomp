// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// BSFixedString, NiAVObject, BipedAnim: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function217d90, GetBoneName, unk00, bone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString;

class NiAVObject {
public:
	static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);
};

class BipedAnim {
public:
	const BSFixedString& GetBoneName();
	void Function217d90(NiAVObject* a_root);

	std::uint64_t unk00;  // 00
	NiAVObject*   bone;   // 08
};
static_assert(offsetof(BipedAnim, bone) == 0x08, "BipedAnim::bone offset");
