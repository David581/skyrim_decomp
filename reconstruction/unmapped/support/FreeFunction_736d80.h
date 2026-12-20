// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Obj736d80, State736d80, Function736d80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Obj736d80
{
	unsigned char unk00[26];
	std::uint8_t unk1A;
	unsigned char unk1B[417];
	std::uint32_t unk1BC;
};

struct State736d80
{
	unsigned char unk00[8];
	std::uint8_t unk08;
};

std::uint32_t Function736d80(State736d80* a_self, Obj736d80* const* a_src);  // compared: 0x736d80
