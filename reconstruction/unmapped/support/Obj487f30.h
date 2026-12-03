// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj487f30, Entry487f30, Handler487f30, s_entries487f30, Function487f30, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler487f30
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry487f30
{
    void*          value;    // 00
    Handler487f30* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry487f30 s_entries487f30[];

class Obj487f30
{
public:
    void Function487f30(std::uint32_t index) const;
};
