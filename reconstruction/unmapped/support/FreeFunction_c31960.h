// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Functionc31960, Entryc31960, Targetc31960, Queryc31960, Requestc31960, kSkip, Get, target, flags, items, subject, query, result, first, second, third, Vfunc00 through Vfunc03, unk00, unk0C, unk10, a_unused, a_entry, a_subject, a_query, a_first, a_second, a_third: GUESS(low) STANDIN
// Objc9cbb0: from Objc9cbb0.h, labelled there
// unk04, unk08, unk0A: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objc9cbb0.h"

struct Targetc31960
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void* Get();     // 04
};

struct Queryc31960
{
    Targetc31960* target;  // 00
};

struct Entryc31960
{
    static constexpr std::uint8_t kSkip = 0x20;

    std::uint32_t unk00;        // 00
    std::uint32_t unk04;        // 04
    std::uint16_t unk08;        // 08
    std::uint8_t  unk0A;        // 0A
    std::uint8_t  flags;        // 0B
    std::uint32_t unk0C;        // 0C
    std::uint32_t unk10;        // 10
    std::uint8_t  items[0x04];  // 14
};
static_assert(offsetof(Entryc31960, flags) == 0x0B, "Entryc31960::flags offset");
static_assert(offsetof(Entryc31960, items) == 0x14, "Entryc31960::items offset");

// What the walk over the items passes on to its callback.
struct Requestc31960
{
    void*         subject;  // 00
    Queryc31960*  query;    // 08
    std::uint64_t unk10;    // 10
    void*         result;   // 18
    void*         first;    // 20
    void*         second;   // 28
    void*         third;    // 30
};

// Walks the items of an entry with a request made from the arguments, unless the entry is marked to be skipped.
void Functionc31960(void* a_unused, Entryc31960* a_entry, void* a_subject, Queryc31960* a_query, void* a_first, void* a_second, void* a_third);  // compared: 0xc31960
