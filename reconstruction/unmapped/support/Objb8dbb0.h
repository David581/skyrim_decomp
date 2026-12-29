// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Objb8dbb0, Objb8dbb0::Functionb8dbb0, Queryb8dbb0, query, unk00, a_owner, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the arguments are not known
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstdint>

class Objb8dbb0;

// A query built on the stack; its constructor does all the work.
class Queryb8dbb0
{
public:
    // callee at 0xb921a0, declared only
    Queryb8dbb0(Objb8dbb0* a_owner, const void* a_arg1, const void* a_arg2, float a_arg3, void* a_arg4);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(sizeof(Queryb8dbb0) == 0x50, "the stack space of the query");

// A partial view of the class that owns the function.
class Objb8dbb0
{
public:
    void Functionb8dbb0(const void* a_arg1, const void* a_arg2, float a_arg3, void* a_arg4);  // compared: 0xb8dbb0
};
