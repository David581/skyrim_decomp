// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj130d840, Member130d840, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member130d840
{
public:
    Member130d840();
    ~Member130d840();

    std::uint8_t unk00[0x28];  // 00
};

class Obj130d840
{
public:
    Obj130d840();
    virtual ~Obj130d840() = default;

    std::uint64_t unk08;   // 08
    Member130d840 member;  // 10
};
static_assert(sizeof(Obj130d840) == 0x38, "the deleting destructor frees 0x38 bytes");
