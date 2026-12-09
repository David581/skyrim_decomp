// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x392c40 (unmapped/support/Obj392c40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj15990f0, Member15990f0, Unk01, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member15990f0
{
public:
    ~Member15990f0();

    std::uint64_t unk00;  // 00
};

class Obj15990f0
{
public:
    virtual ~Obj15990f0();
    virtual void Unk01();

    Member15990f0 member;  // 08
};
