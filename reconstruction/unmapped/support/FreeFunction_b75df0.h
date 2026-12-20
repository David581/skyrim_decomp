// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb75df0, SpanOutb75df0, Functionb75df0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

struct Ownerb75df0
{
	unsigned char unk00[8];
};

struct SpanOutb75df0
{
	std::uint32_t unk00;
	std::uint32_t unk04;
};

void Functionb75df0(const Ownerb75df0* a_self, bool a_flag, SpanOutb75df0* a_out);  // compared: 0xb75df0
