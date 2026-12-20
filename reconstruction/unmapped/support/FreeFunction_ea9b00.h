// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MallocFnea9b00, g_malloc3280d98, Functionea9b00: GUESS(low) STANDIN
#pragma once

#include <cstddef>

extern "C" __declspec(dllimport) void* __cdecl malloc(std::size_t a_size);

using MallocFnea9b00 = void* (*)(std::size_t);

extern MallocFnea9b00 g_malloc3280d98;

void Functionea9b00(MallocFnea9b00 a_fn);  // compared: 0xea9b00
