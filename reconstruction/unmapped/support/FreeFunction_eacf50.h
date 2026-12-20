// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioneacf50: GUESS(low)
#pragma once

#include <cstdint>
union LargeInteger
{
    struct
    {
        std::uint32_t lowPart;
        std::int32_t highPart;
    };
    std::int64_t quadPart;
};

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LargeInteger* performanceCount);  // rva: 0x17c84c8

std::uint32_t Functioneacf50();  // compared: 0xeacf50
