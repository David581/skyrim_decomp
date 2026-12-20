// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb75fc0, SpanOutb75fc0, Functionb75fc0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

struct Ownerb75fc0
{
	unsigned char unk00[8];
};

struct SpanOutb75fc0
{
	std::uint32_t unk00;
	std::uint32_t unk04;
};

void Functionb75fc0(const Ownerb75fc0* a_self, bool a_flag, SpanOutb75fc0* a_out);  // compared: 0xb75fc0
