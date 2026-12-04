// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj823950, Member823950, Handle823950, Function823950, Apply, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member823950
{
public:
    void Apply(void* a_arg);

    std::uint64_t unk00;  // 00
};

void Handle823950(void* a_arg, void* a_ptr);

class Obj823950
{
public:
    void Function823950(void* a_arg);

    void*        ptr;     // 00
    Member823950 member;  // 08
};
