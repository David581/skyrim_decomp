// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj392c40, Member392c40, Unk01, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member392c40
{
public:
    ~Member392c40();

    std::uint64_t unk00;  // 00
};

class Obj392c40
{
public:
    virtual ~Obj392c40();
    virtual void Unk01();

    Member392c40 member;  // 08
};
