// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4696a0, Entry4696a0, Handler4696a0, s_entries4696a0, Function4696a0, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler4696a0
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry4696a0
{
    void*          value;    // 00
    Handler4696a0* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry4696a0 s_entries4696a0[];

class Obj4696a0
{
public:
    void Function4696a0(std::uint32_t index) const;
};
