// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7f5c0 (unmapped/support/Objc7f5c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1308f30, Member1308f30, Function1308f30, Run, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member1308f30
{
public:
    void Run();
};

class Obj1308f30
{
public:
    void Function1308f30();

    std::uint8_t unk00[0x40];  // 00
    Member1308f30 member;       // 40
};
