// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the elements are written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementc430a0, ItemArrayc430a0, ItemArrayc430a0::~ItemArrayc430a0, Itemc430a0, unk00, unk08: GUESS(low) STANDIN; what the inner arrays hold is not known
// Element1000020, Element14af2a0, key, text: GUESS(low) STANDIN; only the size, the first values and the release of an element are known
// g_emptyText1b58020: GUESS(low); an empty string of the image
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: from BSTArray_ce0a20.h; BSFixedString: from BSFixedString.h; labelled there
#pragma once

#include "BSFixedString.h"
#include "BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// A number and an array; the merged BSTArray_10f390.h has the same pair as ArrayItem_c42f90, for an array template of its own.
struct Itemc430a0
{
    std::uint64_t                                  unk00;  // 00
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> unk08;  // 08; guess: the type of these elements is not known
};
static_assert(offsetof(Itemc430a0, unk08) == 0x8, "Itemc430a0::unk08 offset");
static_assert(sizeof(Itemc430a0) == 0x20, "Itemc430a0 size");

// An array of such pairs. The merged unmapped/support/Objc42d70.h compares its destructor; the storage class there has no
// constructor, so it cannot give a new element an empty array.
struct ItemArrayc430a0 : public BSTArray<Itemc430a0, BSTArrayHeapAllocator>
{
    ~ItemArrayc430a0();  // callee at 0xc42d70
};
static_assert(sizeof(ItemArrayc430a0) == 0x18, "ItemArrayc430a0 size");

// A number without a first value, and an array of arrays.
struct Elementc430a0
{
    std::uint64_t   unk00;  // 00
    ItemArrayc430a0 unk08;  // 08
};
static_assert(offsetof(Elementc430a0, unk08) == 0x8, "Elementc430a0::unk08 offset");
static_assert(sizeof(Elementc430a0) == 0x20, "the step between two elements");

// A number and a pooled string. The merged BoneLODEntryfffea0 (gamebryo/nimain/BSBoneLODExtraData_fffea0.h) has these first
// values, but its string class has no destructor; Elementffff40 (BSTArray_ffff40.h) has this layout without the first values.
struct Element1000020
{
    // Starts at zero with the empty text.
    Element1000020() :
        key(0),
        text(g_emptyText1b58020)
    {
    }

    std::uint32_t key;   // 00
    BSFixedString text;  // 08
};
static_assert(offsetof(Element1000020, text) == 0x8, "Element1000020::text offset");
static_assert(sizeof(Element1000020) == 0x10, "the step between two elements");

// A number and a pooled string. NOTE: the number may be a pointer. The merged Entry14ae9c0
// (unmapped/support/FreeFunction_14ae9c0.h) has this layout without the first value of the number.
struct Element14af2a0
{
    // Starts at zero without a text.
    Element14af2a0() :
        unk00(0)
    {
    }

    std::uint64_t unk00;  // 00
    BSFixedString text;   // 08
};
static_assert(offsetof(Element14af2a0, text) == 0x8, "Element14af2a0::text offset");
static_assert(sizeof(Element14af2a0) == 0x10, "the step between two elements");
