// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Infoac6640, Functionac6640: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Infoac6640
{
	std::uint64_t unk00;
	std::uint32_t unk08;
	std::uint8_t unk0C;
	std::uint8_t unk0D;
};

int Functionac6640(const void*, const void*, const void*, Infoac6640* a_out);  // compared: 0xac6640
