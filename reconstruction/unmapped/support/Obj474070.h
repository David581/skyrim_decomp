// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj474070, Entry474070, Handler474070, s_entries474070, Function474070, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler474070
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry474070
{
    void*          value;    // 00
    Handler474070* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry474070 s_entries474070[];

class Obj474070
{
public:
    void Function474070(std::uint32_t index) const;
};
