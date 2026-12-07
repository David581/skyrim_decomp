// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x17bce0 (reconstruction/unmapped/support/Function_17bce0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_be37b0, Helperaa2770, ptr: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void Helperaa2770(void* a_ptr);

class Function_be37b0
{
public:
    std::uint8_t unk00[0x8];
    ~Function_be37b0();  // compared: 0xbe37b0

    void* ptr;
};
