// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj479270, Entry479270, Handler479270, s_entries479270, Function479270, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler479270
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry479270
{
    void*          value;    // 00
    Handler479270* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry479270 s_entries479270[];

class Obj479270
{
public:
    void Function479270(std::uint32_t index) const;
};
