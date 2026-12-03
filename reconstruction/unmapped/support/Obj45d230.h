// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj45d230, Entry45d230, Handler45d230, s_entries45d230, Function45d230, Unk01, value, handler, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Handler45d230
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
};

// One entry of a static table of 24-byte records.
struct Entry45d230
{
    void*          value;    // 00
    Handler45d230* handler;  // 08
    std::uint64_t  unk10;    // 10
};
extern Entry45d230 s_entries45d230[];

class Obj45d230
{
public:
    void Function45d230(std::uint32_t index) const;
};
