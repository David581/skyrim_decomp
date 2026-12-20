// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// FileWrapper_aad2b0, Functionaad2b0: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstdio>
struct FileWrapper_aad2b0
{
	unsigned char unk00[16];
	std::FILE* unk10;
};
std::int32_t Functionaad2b0(FileWrapper_aad2b0* a_self, long a_offset, int a_origin);  // compared: 0xaad2b0
