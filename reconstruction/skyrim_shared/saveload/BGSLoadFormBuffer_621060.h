// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSLoadFormBuffer: EXE_RTTI
// BGSLoadFormBuffer::Function621060, BGSLoadFormBuffer::Function6210b0, Function6204c0: GUESS(low)
#pragma once

#include <cstdint>

std::uint32_t Function6204c0(void* a_data, std::uint32_t a_count);

class BGSLoadFormBuffer
{
public:
    // Derives a value from the data and count, then loads using all three.
    void Function621060(void* a_data, std::uint32_t a_count);  // compared: 0x621060

    void Function6210b0(void* a_data, std::uint32_t a_count, std::uint32_t a_derived);
};
