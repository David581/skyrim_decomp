// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionea5b60: GUESS(low)
#pragma once

#include <cstdint>
using FreeFn = void (*)(void*);

extern FreeFn gCustomFreeFn;  // rva: 0x3280d90
extern "C" __declspec(dllimport) void __cdecl free(void* block);  // rva: 0x17c8d58

void Functionea5b60(void* unusedContext, void* block);  // compared: 0xea5b60
