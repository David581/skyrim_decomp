// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x870e40 (unmapped/support/Obj870e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj8bc0f0, Member8bc0f0, Handle8bc0f0, Function8bc0f0, Reset, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member8bc0f0
{
public:
    void Reset();

    std::uint64_t unk00;  // 00
};

void Handle8bc0f0(void* a_arg, void* a_ptr);

class Obj8bc0f0
{
public:
    void Function8bc0f0(void* a_arg);

    void*        ptr;     // 00
    Member8bc0f0 member;  // 08
};
