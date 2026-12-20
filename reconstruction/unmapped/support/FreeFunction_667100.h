// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner667100, Target667100, WaitForSingleObject, _InterlockedDecrement, Function667100: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Target667100
{
    std::uint8_t unk00[40];  // 00
    void* unk28;             // 28
    long unk30;              // 30
};

struct Owner667100
{
    std::uint8_t unk00[8];  // 00
    Target667100* unk08;    // 08
};

extern "C" __declspec(dllimport) std::uint32_t WaitForSingleObject(void* a_handle, std::uint32_t a_milliseconds);


void Function667100(Owner667100* a_self);  // compared: 0x667100
