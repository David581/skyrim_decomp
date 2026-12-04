// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5ae6d0, Member5ae6d0, Handle5ae6d0, Function5ae6d0, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Member5ae6d0
{
    std::uint64_t unk00;  // 00
};

void Handle5ae6d0(void* a_value, Member5ae6d0* a_member);

class Obj5ae6d0
{
public:
    void Function5ae6d0(void* a_value);

    std::uint64_t unk00;   // 00
    Member5ae6d0  member;  // 08
};
