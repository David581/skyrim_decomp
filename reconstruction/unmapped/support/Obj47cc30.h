// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj47cc30, Entry47cc30, Handler47cc30, s_entries47cc30, Function47cc30, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler47cc30
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry47cc30
{
    void*          value;    // 00
    Handler47cc30* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry47cc30 s_entries47cc30[];

class Obj47cc30
{
public:
    void Function47cc30(std::uint32_t index) const;
};
