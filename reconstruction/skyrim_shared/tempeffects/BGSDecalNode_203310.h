// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// BGSDecalNode, isSkinned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function203310: GUESS(low)
// unk128, unk130, unk138: GUESS(low)
// FixedStrings, GetSingleton, skinnedDecalNode, decalNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiAVObject.h"

#include <cstddef>
#include <cstdint>

class FixedStrings {
public:
	static FixedStrings* GetSingleton();

	std::uint64_t unk00;             // 00
	std::uint64_t unk08;             // 08
	std::uint64_t unk10;             // 10
	std::uint64_t unk18;             // 18
	std::uint64_t unk20;             // 20
	std::uint64_t unk28;             // 28
	std::uint64_t unk30;             // 30
	std::uint64_t unk38;             // 38
	std::uint64_t unk40;             // 40
	std::uint64_t unk48;             // 48
	std::uint64_t unk50;             // 50
	std::uint64_t unk58;             // 58
	std::uint64_t unk60;             // 60
	std::uint64_t unk68;             // 68
	std::uint64_t unk70;             // 70
	BSFixedString skinnedDecalNode;  // 78
	BSFixedString decalNode;         // 80
};
static_assert(offsetof(FixedStrings, skinnedDecalNode) == 0x78, "FixedStrings::skinnedDecalNode offset");
static_assert(offsetof(FixedStrings, decalNode) == 0x80, "FixedStrings::decalNode offset");

class BGSDecalNode : public NiNode {
public:
	void Function203310();

	std::uint64_t unk128;     // 128
	std::uint64_t unk130;     // 130
	std::uint64_t unk138;     // 138
	bool          isSkinned;  // 140
};
static_assert(offsetof(BGSDecalNode, isSkinned) == 0x140, "BGSDecalNode::isSkinned offset");
