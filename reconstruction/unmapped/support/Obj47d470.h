// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj47d470, Entry47d470, Handler47d470, s_entries47d470, Function47d470, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler47d470
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry47d470
{
    void*          value;    // 00
    Handler47d470* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry47d470 s_entries47d470[];

class Obj47d470
{
public:
    void Function47d470(std::uint32_t index) const;
};
