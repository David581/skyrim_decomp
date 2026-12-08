// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x25d660 (unmapped/support/Obj25d660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9c01c0, Base9c01c0, Member9c01c0, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base9c01c0
{
public:
    ~Base9c01c0();

    std::uint64_t unk00;  // 00
};

class Member9c01c0
{
public:
    ~Member9c01c0();

    std::uint64_t unk00;  // 00
};

class Obj9c01c0 : public Base9c01c0
{
public:
    ~Obj9c01c0();

    Member9c01c0 member;  // 08
};
