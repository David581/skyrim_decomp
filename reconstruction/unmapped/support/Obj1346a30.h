// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x596540 (unmapped/support/Obj596540): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1346a30, Base1346a30, Member1346a30, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base1346a30
{
public:
    ~Base1346a30();

    std::uint8_t unk00[0x28];  // 00
};

class Member1346a30
{
public:
    ~Member1346a30();

    std::uint64_t unk00;  // 00
};

class Obj1346a30 : public Base1346a30
{
public:
    ~Obj1346a30();

    Member1346a30 member;  // 28
};
