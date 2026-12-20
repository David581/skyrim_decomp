// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Flags4963e0, Item4963e0, Wrapper4963e0, State4963e0, Target4963e0, TestBit4963e0, Function4963e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Flags4963e0
{
	unsigned char unk00[36];
	std::uint32_t unk24;
};

struct Item4963e0
{
	unsigned char unk00[24];
	Flags4963e0* unk18;
};

struct Wrapper4963e0
{
	Item4963e0* unk00;
};

struct State4963e0
{
	unsigned char unk00[8];
	std::uint8_t unk08;
};

struct Target4963e0
{
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03();
	virtual void Unk_04();
	virtual void Unk_05();
	virtual void Unk_06();
	virtual void Unk_07();
	virtual void Unk_08();
	virtual void Unk_09();
	virtual void Unk_10();
	virtual void Unk_11();
	virtual void Unk_12(const Wrapper4963e0* a_item);
};

inline bool TestBit4963e0(std::uint32_t a_flags, std::uint32_t a_bit)
{
	return ((a_flags >> a_bit) & 1u) != 0;
}

void Function4963e0(State4963e0* a_self, Target4963e0* a_target, const Wrapper4963e0* a_item);  // compared: 0x4963e0
