// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x823950 (unmapped/support/Obj823950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj8c7380, Member8c7380, Handle8c7380, Function8c7380, Apply, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member8c7380
{
public:
    void Apply(void* a_arg);

    std::uint64_t unk00;  // 00
};

void Handle8c7380(void* a_arg, void* a_ptr);

class Obj8c7380
{
public:
    void Function8c7380(void* a_arg);

    void*        ptr;     // 00
    Member8c7380 member;  // 08
};
