// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb74450, SpanOutb74450, Functionb74450: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

struct Ownerb74450
{
	unsigned char unk00[8];
};

struct SpanOutb74450
{
	std::uint32_t unk00;
	std::uint32_t unk04;
};

void Functionb74450(const Ownerb74450* a_self, bool a_flag, SpanOutb74450* a_out);  // compared: 0xb74450
