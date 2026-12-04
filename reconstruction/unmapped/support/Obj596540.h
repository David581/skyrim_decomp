// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj596540, Base596540, Member596540, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base596540
{
public:
    ~Base596540();

    std::uint8_t unk00[0x28];  // 00
};

class Member596540
{
public:
    ~Member596540();

    std::uint64_t unk00;  // 00
};

class Obj596540 : public Base596540
{
public:
    ~Obj596540();

    Member596540 member;  // 28
};
