// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// FindHandleec0e20, FindClose, Functionec0e20: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct FindHandleec0e20
{
    void* unk00;               // 00
    unsigned char unk08[580];  // 08
    std::uint32_t unk24C;      // 24C
};

extern "C" __declspec(dllimport) int __stdcall FindClose(void* a_findFile);
std::uint32_t Functionec0e20(FindHandleec0e20* a_self);  // compared: 0xec0e20
