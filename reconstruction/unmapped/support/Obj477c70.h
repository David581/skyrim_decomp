// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj477c70, Entry477c70, Handler477c70, s_entries477c70, Function477c70, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler477c70
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry477c70
{
    void*          value;    // 00
    Handler477c70* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry477c70 s_entries477c70[];

class Obj477c70
{
public:
    void Function477c70(std::uint32_t index) const;
};
