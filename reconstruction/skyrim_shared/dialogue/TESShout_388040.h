// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout, Variation, variations, word, spell, recoveryTime, pad14, TESWordOfPower, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function388040, Function150B80, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWordOfPower;

class SpellItem
{
public:
	void Function150B80();
};

class TESShout
{
public:
	struct Variation
	{
		TESWordOfPower* word;
		SpellItem*      spell;
		float           recoveryTime;
		std::uint32_t   pad14;
	};
	static_assert(sizeof(Variation) == 0x18, "Variation size");

	void Function388040();

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	std::uint64_t unk28;
	std::uint64_t unk30;
	std::uint64_t unk38;
	std::uint64_t unk40;
	std::uint64_t unk48;
	std::uint64_t unk50;
	std::uint64_t unk58;
	Variation     variations[3];
};
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout::variations offset");
static_assert(sizeof(TESShout) == 0xA8, "TESShout size");
