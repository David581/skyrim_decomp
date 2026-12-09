// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x25d660 (unmapped/support/Obj25d660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14963e0, Base14963e0, Member14963e0, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Base14963e0
{
public:
    ~Base14963e0();

    std::uint64_t unk00;  // 00
};

class Member14963e0
{
public:
    ~Member14963e0();

    std::uint64_t unk00;  // 00
};

class Obj14963e0 : public Base14963e0
{
public:
    ~Obj14963e0();

    Member14963e0 member;  // 08
};
