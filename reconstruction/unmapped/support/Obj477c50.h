// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj477c50, Entry477c50, Handler477c50, s_entries477c50, Function477c50, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler477c50
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry477c50
{
    void*          value;    // 00
    Handler477c50* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry477c50 s_entries477c50[];

class Obj477c50
{
public:
    void Function477c50(std::uint32_t index) const;
};
