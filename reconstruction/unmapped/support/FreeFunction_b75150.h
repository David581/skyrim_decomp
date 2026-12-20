// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb75150, SpanOutb75150, Functionb75150: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

struct Ownerb75150
{
	unsigned char unk00[8];
};

struct SpanOutb75150
{
	std::uint32_t unk00;
	std::uint32_t unk04;
};

void Functionb75150(const Ownerb75150* a_self, bool a_flag, SpanOutb75150* a_out);  // compared: 0xb75150
