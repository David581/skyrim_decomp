// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj46d430, Entry46d430, Handler46d430, s_entries46d430, Function46d430, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler46d430
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry46d430
{
    void*          value;    // 00
    Handler46d430* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry46d430 s_entries46d430[];

class Obj46d430
{
public:
    void Function46d430(std::uint32_t index) const;
};
