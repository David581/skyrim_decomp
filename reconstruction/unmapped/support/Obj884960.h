// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x823950 (unmapped/support/Obj823950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj884960, Member884960, Handle884960, Function884960, Apply, ptr, member: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member884960
{
public:
    void Apply(void* a_arg);

    std::uint64_t unk00;  // 00
};

void Handle884960(void* a_arg, void* a_ptr);

class Obj884960
{
public:
    void Function884960(void* a_arg);

    void*        ptr;     // 00
    Member884960 member;  // 08
};
