// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x1c9750 (unmapped/support/Obj1c9750): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_od_ob1_variant.cpp:2566
// SPDX-License-Identifier: CC0-1.0
// Objfa4080, SetSize, NiMallocfa4080, NiFreefa4080: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

void* NiMallocfa4080(std::size_t a_bytes);

void NiFreefa4080(void* a_ptr);

struct Objfa4080
{
    void SetSize(std::uint32_t a_newSize);  // compared: 0xfa4080

    void* vtable00;         // 00
    void** data08;          // 08
    std::uint16_t cap10;    // 10
    std::uint16_t size12;   // 12
    std::uint16_t count14;  // 14
};
