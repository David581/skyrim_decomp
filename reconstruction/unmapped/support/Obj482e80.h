// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj482e80, Entry482e80, Handler482e80, s_entries482e80, Function482e80, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler482e80
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry482e80
{
    void*          value;    // 00
    Handler482e80* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry482e80 s_entries482e80[];

class Obj482e80
{
public:
    void Function482e80(std::uint32_t index) const;
};
