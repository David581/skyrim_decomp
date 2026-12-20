// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function14261c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
using AllocFn = void* (*)(std::size_t);
using FreeFn = void (*)(void*);

extern AllocFn gGlobalAllocFn;  // rva: 0x3356368
extern FreeFn gGlobalFreeFn;    // rva: 0x3356370

void Function14261c0(void* block);  // compared: 0x14261c0
