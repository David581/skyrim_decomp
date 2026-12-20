// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionea7e90: GUESS(low)
#pragma once

#include <cstdint>
using FreeFn = void (*)(void*);

extern FreeFn gCustomFreeFn;  // rva: 0x3280d90
extern "C" __declspec(dllimport) void __cdecl free(void* block);  // rva: 0x17c8d58

void Functionea7e90(void* unusedContext, void* block);  // compared: 0xea7e90
