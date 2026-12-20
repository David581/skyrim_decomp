// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Infoac6380, Functionac6380: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Infoac6380
{
	std::uint64_t unk00;
	std::uint32_t unk08;
	std::uint8_t unk0C;
	std::uint8_t unk0D;
};

int Functionac6380(const void*, const void*, const void*, Infoac6380* a_out);  // compared: 0xac6380
