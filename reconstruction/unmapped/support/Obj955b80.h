// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x392c40 (unmapped/support/Obj392c40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj955b80, Member955b80, Unk01, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member955b80
{
public:
    ~Member955b80();

    std::uint64_t unk00;  // 00
};

class Obj955b80
{
public:
    virtual ~Obj955b80();
    virtual void Unk01();

    Member955b80 member;  // 08
};
