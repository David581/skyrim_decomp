// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj461b60, Entry461b60, Handler461b60, s_entries461b60, Function461b60, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler461b60
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry461b60
{
    void*          value;    // 00
    Handler461b60* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry461b60 s_entries461b60[];

class Obj461b60
{
public:
    void Function461b60(std::uint32_t index) const;
};
