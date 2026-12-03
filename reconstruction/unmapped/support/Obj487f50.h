// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj487f50, Entry487f50, Handler487f50, s_entries487f50, Function487f50, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler487f50
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry487f50
{
    void*          value;    // 00
    Handler487f50* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry487f50 s_entries487f50[];

class Obj487f50
{
public:
    void Function487f50(std::uint32_t index) const;
};
