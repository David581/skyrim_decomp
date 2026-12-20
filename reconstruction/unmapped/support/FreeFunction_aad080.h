// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Stream_aad080, Functionaad080: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Stream_aad080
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
	virtual std::int32_t Unk_11();
	unsigned char unk08[8];
	std::int32_t unk10;
};

std::int32_t Functionaad080(Stream_aad080* a_self);  // compared: 0xaad080
