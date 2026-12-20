// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaaa8a0: GUESS(low)
// memcpy: GUESS(low); direct CRT call at 0x15a97ec
#pragma once

#include <cstddef>

extern "C" void* __cdecl memcpy(void* a_dst, const void* a_src, std::size_t a_size);

void Functionaaa8a0(void* a_dst, const void* a_src, int a_size);  // compared: 0xaaa8a0
