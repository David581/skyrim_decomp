// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj472a90, Entry472a90, Handler472a90, s_entries472a90, Function472a90, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler472a90
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry472a90
{
    void*          value;    // 00
    Handler472a90* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry472a90 s_entries472a90[];

class Obj472a90
{
public:
    void Function472a90(std::uint32_t index) const;
};
