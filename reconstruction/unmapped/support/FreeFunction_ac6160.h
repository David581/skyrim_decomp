// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Infoac6160, Functionac6160: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Infoac6160
{
	std::uint64_t unk00;
	std::uint32_t unk08;
	std::uint8_t unk0C;
	std::uint8_t unk0D;
};

int Functionac6160(const void*, const void*, const void*, Infoac6160* a_out);  // compared: 0xac6160
