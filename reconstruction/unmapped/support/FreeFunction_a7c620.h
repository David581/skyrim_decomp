// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Buffer_a7c620, free, Functiona7c620: GUESS(low) STANDIN
#pragma once
#include <cstdint>
struct Buffer_a7c620
{
	void* unk00;
	std::uint32_t unk08;
};
extern "C" __declspec(dllimport) void __cdecl free(void* a_block);
void Functiona7c620(Buffer_a7c620* a_self);  // compared: 0xa7c620
