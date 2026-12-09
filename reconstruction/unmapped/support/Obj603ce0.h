// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x596540 (unmapped/support/Obj596540): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj603ce0, Base603ce0, Member603ce0, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base603ce0
{
public:
    ~Base603ce0();

    std::uint8_t unk00[0x28];  // 00
};

class Member603ce0
{
public:
    ~Member603ce0();

    std::uint64_t unk00;  // 00
};

class Obj603ce0 : public Base603ce0
{
public:
    ~Obj603ce0();

    Member603ce0 member;  // 28
};
