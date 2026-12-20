// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// FileWrapper_aacf00, Functionaacf00: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstdio>
struct FileWrapper_aacf00
{
	unsigned char unk00[24];
	std::FILE* unk18;
};
std::int32_t Functionaacf00(FileWrapper_aacf00* a_self, long a_offset, int a_origin);  // compared: 0xaacf00
