// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj45ee50, Entry45ee50, Handler45ee50, s_entries45ee50, Function45ee50, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler45ee50
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry45ee50
{
    void*          value;    // 00
    Handler45ee50* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry45ee50 s_entries45ee50[];

class Obj45ee50
{
public:
    void Function45ee50(std::uint32_t index) const;
};
