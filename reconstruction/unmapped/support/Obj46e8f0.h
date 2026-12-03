// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj46e8f0, Entry46e8f0, Handler46e8f0, s_entries46e8f0, Function46e8f0, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler46e8f0
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry46e8f0
{
    void*          value;    // 00
    Handler46e8f0* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry46e8f0 s_entries46e8f0[];

class Obj46e8f0
{
public:
    void Function46e8f0(std::uint32_t index) const;
};
