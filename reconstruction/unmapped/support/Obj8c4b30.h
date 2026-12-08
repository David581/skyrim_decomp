// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x870e40 (unmapped/support/Obj870e40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj8c4b30, Member8c4b30, Handle8c4b30, Function8c4b30, Reset, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member8c4b30
{
public:
    void Reset();

    std::uint64_t unk00;  // 00
};

void Handle8c4b30(void* a_arg, void* a_ptr);

class Obj8c4b30
{
public:
    void Function8c4b30(void* a_arg);

    void*        ptr;     // 00
    Member8c4b30 member;  // 08
};
