// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioned93a0: GUESS(low)
#pragma once

#include <cstdint>
struct WaitState
{
    std::uint8_t unk00[57];  // 0x00
    // volatile: flag polled in a wait loop across threads
    volatile std::uint8_t ready;  // 0x39
};

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t milliseconds);  // rva: 0x17c8448

void Functioned93a0(const WaitState* state);  // compared: 0xed93a0
