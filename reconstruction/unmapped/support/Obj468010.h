// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj468010, Entry468010, Handler468010, s_entries468010, Function468010, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler468010
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry468010
{
    void*          value;    // 00
    Handler468010* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry468010 s_entries468010[];

class Obj468010
{
public:
    void Function468010(std::uint32_t index) const;
};
