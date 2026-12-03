// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4769c0, Entry4769c0, Handler4769c0, s_entries4769c0, Function4769c0, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler4769c0
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry4769c0
{
    void*          value;    // 00
    Handler4769c0* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry4769c0 s_entries4769c0[];

class Obj4769c0
{
public:
    void Function4769c0(std::uint32_t index) const;
};
