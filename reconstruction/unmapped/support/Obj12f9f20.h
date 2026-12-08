// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x596540 (unmapped/support/Obj596540): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12f9f20, Base12f9f20, Member12f9f20, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base12f9f20
{
public:
    ~Base12f9f20();

    std::uint8_t unk00[0x28];  // 00
};

class Member12f9f20
{
public:
    ~Member12f9f20();

    std::uint64_t unk00;  // 00
};

class Obj12f9f20 : public Base12f9f20
{
public:
    ~Obj12f9f20();

    Member12f9f20 member;  // 28
};
