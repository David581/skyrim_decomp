// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj870e40, Member870e40, Handle870e40, Function870e40, Reset, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member870e40
{
public:
    void Reset();

    std::uint64_t unk00;  // 00
};

void Handle870e40(void* a_arg, void* a_ptr);

class Obj870e40
{
public:
    void Function870e40(void* a_arg);

    void*        ptr;     // 00
    Member870e40 member;  // 08
};
