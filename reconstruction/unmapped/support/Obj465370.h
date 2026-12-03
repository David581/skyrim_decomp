// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj465370, Entry465370, Handler465370, s_entries465370, Function465370, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler465370
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry465370
{
    void*          value;    // 00
    Handler465370* handler;  // 08
    std::uint64_t  unk10;    // 10
};

extern Entry465370 s_entries465370[];

class Obj465370
{
public:
    void Function465370(std::uint32_t index) const;
};
