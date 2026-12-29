// Source exposure: mixed (through std/Lambda22f0981d_5ae5a0.h and bscore/BSTArray_3aa130.h, sibling game-code names and community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and the copied id come from the included merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
// Capture584b00: from std/Lambda22f0981d_5ae5a0.h, labelled there; two numbers and two texts, copied by 0x584b00 and destroyed by 0x125ad10
// std::unique_ptr, std::unique_ptr::~unique_ptr: the compiler's standard library; the destructor at 0xa6be10 tests the pointer, destroys the object and deletes 0x130 bytes
// ContentManagera67f20, ContentManagera67f20::Functiona68c80, ContentManagera67f20::Functiona68cc0, ContentStorea6cb10, ContentStorea6cb10::Functiona6d280, ContentEntrya76e60, Functiona76e60: GUESS(low); the class with the constructor at 0xa67f20, which the global at 0x21a36f8 points at
// ContentManagera67f20::unk00, ContentManagera67f20::store, ContentManagera67f20::unk10, ContentManagera67f20::unk28, ContentManagera67f20::unk40, ContentManagera67f20::unk44, ContentStorea6cb10::unk000, ContentStorea6cb10::unk008, ContentStorea6cb10::unk010, ContentStorea6cb10::unk018, ContentStorea6cb10::unk020, ContentStorea6cb10::unk028, ContentStorea6cb10::unk030, ContentStorea6cb10::unk038, ContentStorea6cb10::unk040, ContentStorea6cb10::unk048, ContentStorea6cb10::unk050, ContentStorea6cb10::unk058, ContentStorea6cb10::unk060, ContentStorea6cb10::unk068, ContentStorea6cb10::unk070, ContentStorea6cb10::unk078, ContentStorea6cb10::unk080, ContentStorea6cb10::unk088, ContentStorea6cb10::unk090, ContentStorea6cb10::unk098, ContentStorea6cb10::unk0A0, ContentStorea6cb10::unk0A8, ContentStorea6cb10::unk0B0, ContentStorea6cb10::unk0B8, ContentStorea6cb10::unk0C0, ContentStorea6cb10::unk0C8, ContentStorea6cb10::unk0D0, ContentStorea6cb10::unk0D8, ContentStorea6cb10::unk0E0, ContentStorea6cb10::unk0E8, ContentStorea6cb10::unk0F0, ContentStorea6cb10::unk0F8, ContentStorea6cb10::unk100, ContentStorea6cb10::unk108, ContentStorea6cb10::unk110, ContentStorea6cb10::unk114, ContentStorea6cb10::unk118, ContentStorea6cb10::unk120, ContentStorea6cb10::unk128, ContentEntrya76e60::name, a_id, a_name, a_entries: GUESS(low)
// Layout: the constructor at 0xa67f20 clears the pointer at 0x08, builds the arrays at 0x10 and 0x28 and clears the number at 0x44.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../std/Lambda22f0981d_5ae5a0.h"

// The object the manager owns.
class ContentStorea6cb10
{
public:
    ~ContentStorea6cb10();  // callee at 0xa6cb10

    // Returns the text recorded for an id, or null when the id is unknown.
    const char* Functiona6d280(Capture584b00 a_id);  // callee at 0xa6d280

    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    void*         unk108;  // 108
    std::uint32_t unk110;  // 110
    std::uint32_t unk114;  // 114
    void*         unk118;  // 118
    void*         unk120;  // 120
    std::uint64_t unk128;  // 128
};
static_assert(sizeof(ContentStorea6cb10) == 0x130, "the size its owner passes to the delete");

// A named entry of the manager's lists; only the name is known here.
struct ContentEntrya76e60
{
    const char* name;  // 00
};

// Returns the entry with a name, or null.
ContentEntrya76e60* Functiona76e60(const char* a_name, const BSTArray<ContentEntrya76e60*, BSTArrayHeapAllocator>& a_entries);  // callee at 0xa76e60

class ContentManagera67f20
{
public:
    const char* Functiona68c80(const Capture584b00& a_id);  // compared: 0xa68c80
    bool        Functiona68cc0(const char* a_name) const;   // compared: 0xa68cc0

    std::uint64_t                                          unk00;  // 00
    std::unique_ptr<ContentStorea6cb10>                    store;  // 08
    BSTArray<ContentEntrya76e60*, BSTArrayHeapAllocator> unk10;  // 10
    BSTArray<ContentEntrya76e60*, BSTArrayHeapAllocator> unk28;  // 28
    std::uint32_t                                          unk40;  // 40
    std::uint32_t                                          unk44;  // 44
};
static_assert(offsetof(ContentManagera67f20, store) == 0x08, "ContentManagera67f20::store offset");
static_assert(offsetof(ContentManagera67f20, unk10) == 0x10, "ContentManagera67f20::unk10 offset");
static_assert(offsetof(ContentManagera67f20, unk28) == 0x28, "ContentManagera67f20::unk28 offset");
static_assert(offsetof(ContentManagera67f20, unk44) == 0x44, "ContentManagera67f20::unk44 offset");
