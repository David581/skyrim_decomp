// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x870e40 (unmapped/support/Obj870e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj885410, Member885410, Handle885410, Function885410, Reset, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member885410
{
public:
    void Reset();

    std::uint64_t unk00;  // 00
};

void Handle885410(void* a_arg, void* a_ptr);

class Obj885410
{
public:
    void Function885410(void* a_arg);

    void*        ptr;     // 00
    Member885410 member;  // 08
};
