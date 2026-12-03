// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj494a60, Entry494a60, Handler494a60, s_entries494a60, Function494a60, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler494a60
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry494a60
{
    void*          value;    // 00
    Handler494a60* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry494a60 s_entries494a60[];

class Obj494a60
{
public:
    void Function494a60(std::uint32_t index) const;
};
