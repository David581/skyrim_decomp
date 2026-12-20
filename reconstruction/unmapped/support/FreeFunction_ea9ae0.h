// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// FreeFnea9ae0, g_free3280d90, Functionea9ae0: GUESS(low) STANDIN
#pragma once

extern "C" __declspec(dllimport) void __cdecl free(void* a_block);

using FreeFnea9ae0 = void (*)(void*);

extern FreeFnea9ae0 g_free3280d90;

void Functionea9ae0(FreeFnea9ae0 a_fn);  // compared: 0xea9ae0
