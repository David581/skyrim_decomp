// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb7a1d0, SpanOutb7a1d0, Functionb7a1d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

struct Ownerb7a1d0
{
	unsigned char unk00[8];
};

struct SpanOutb7a1d0
{
	std::uint32_t unk00;
	std::uint32_t unk04;
};

void Functionb7a1d0(const Ownerb7a1d0* a_self, bool a_flag, SpanOutb7a1d0* a_out);  // compared: 0xb7a1d0
