// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Inner_aac5c0, Stream_aac5c0, Functionaac5c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Inner_aac5c0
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
};

struct Stream_aac5c0
{
	unsigned char unk00[16];
	Inner_aac5c0* unk10;
	unsigned char unk18[8];
	std::int32_t unk20;
	std::int32_t unk24;
	unsigned char unk28[4];
	std::int32_t unk2C;
	std::int32_t unk30;
};

void Functionaac5c0(Stream_aac5c0* a_self);  // compared: 0xaac5c0
