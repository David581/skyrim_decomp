// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Targeteaef50, WaitForSingleObject, Functioneaef50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Targeteaef50
{
    std::uint8_t unk00[36];                // 00
    // volatile: the target loads this shared flag before testing it; a plain member folds into a memory compare
    volatile std::uint32_t unk24;         // 24
    std::uint8_t unk28[8];                 // 28
    void* unk30;                           // 30
};

extern "C" __declspec(dllimport) std::uint32_t WaitForSingleObject(void* a_handle, std::uint32_t a_milliseconds);

bool Functioneaef50(const Targeteaef50* a_self);  // compared: 0xeaef50
