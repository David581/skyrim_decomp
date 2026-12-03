// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4732b0, Entry4732b0, Handler4732b0, s_entries4732b0, Function4732b0, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler4732b0
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry4732b0
{
    void*          value;    // 00
    Handler4732b0* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry4732b0 s_entries4732b0[];

class Obj4732b0
{
public:
    void Function4732b0(std::uint32_t index) const;
};
