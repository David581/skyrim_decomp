// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x25d660 (unmapped/support/Obj25d660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9ed910, Base9ed910, Member9ed910, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base9ed910
{
public:
    ~Base9ed910();

    std::uint64_t unk00;  // 00
};

class Member9ed910
{
public:
    ~Member9ed910();

    std::uint64_t unk00;  // 00
};

class Obj9ed910 : public Base9ed910
{
public:
    ~Obj9ed910();

    Member9ed910 member;  // 08
};
