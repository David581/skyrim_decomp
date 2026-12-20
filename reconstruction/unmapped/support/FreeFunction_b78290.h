// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Ownerb78290, SpanOutb78290, Functionb78290: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstring>

struct Ownerb78290
{
	unsigned char unk00[56];
	std::uint32_t unk38;
};

struct SpanOutb78290
{
	std::uint32_t unk00;
	std::uint32_t unk04;
};

void Functionb78290(const Ownerb78290* a_self, bool a_flag, SpanOutb78290* a_out);  // compared: 0xb78290
