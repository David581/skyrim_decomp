// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb635e0, SpanOutb635e0, Functionb635e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

struct Ownerb635e0
{
	unsigned char unk00[8];
};

struct SpanOutb635e0
{
	std::uint32_t unk00;
	std::uint32_t unk04;
};

void Functionb635e0(const Ownerb635e0* a_self, bool a_flag, SpanOutb635e0* a_out);  // compared: 0xb635e0
