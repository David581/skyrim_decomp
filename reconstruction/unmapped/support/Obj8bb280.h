// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x823950 (unmapped/support/Obj823950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj8bb280, Member8bb280, Handle8bb280, Function8bb280, Apply, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member8bb280
{
public:
    void Apply(void* a_arg);

    std::uint64_t unk00;  // 00
};

void Handle8bb280(void* a_arg, void* a_ptr);

class Obj8bb280
{
public:
    void Function8bb280(void* a_arg);

    void*        ptr;     // 00
    Member8bb280 member;  // 08
};
