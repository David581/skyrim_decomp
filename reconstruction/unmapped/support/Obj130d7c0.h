// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130d7c0, Member130d7c0, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member130d7c0
{
public:
    Member130d7c0();
    ~Member130d7c0();

    std::uint8_t unk00[0x28];  // 00
};

class Obj130d7c0
{
public:
    Obj130d7c0();
    virtual ~Obj130d7c0() = default;

    std::uint64_t unk08;   // 08
    Member130d7c0 member;  // 10
};
static_assert(sizeof(Obj130d7c0) == 0x38, "the deleting destructor frees 0x38 bytes");
