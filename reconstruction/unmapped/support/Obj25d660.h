// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj25d660, Base25d660, Member25d660, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base25d660
{
public:
    ~Base25d660();

    std::uint64_t unk00;  // 00
};

class Member25d660
{
public:
    ~Member25d660();

    std::uint64_t unk00;  // 00
};

class Obj25d660 : public Base25d660
{
public:
    ~Obj25d660();

    Member25d660 member;  // 08
};
