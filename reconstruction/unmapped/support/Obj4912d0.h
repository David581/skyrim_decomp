// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4912d0, Entry4912d0, Handler4912d0, s_entries4912d0, Function4912d0, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler4912d0
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry4912d0
{
    void*          value;    // 00
    Handler4912d0* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry4912d0 s_entries4912d0[];

class Obj4912d0
{
public:
    void Function4912d0(std::uint32_t index) const;
};
