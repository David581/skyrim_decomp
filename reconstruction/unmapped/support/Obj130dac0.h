// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj130dac0, Member130dac0, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member130dac0
{
public:
    Member130dac0();
    ~Member130dac0();

    std::uint8_t unk00[0x28];  // 00
};

class Obj130dac0
{
public:
    Obj130dac0();
    virtual ~Obj130dac0() = default;

    std::uint64_t unk08;   // 08
    Member130dac0 member;  // 10
};
static_assert(sizeof(Obj130dac0) == 0x38, "the deleting destructor frees 0x38 bytes");
