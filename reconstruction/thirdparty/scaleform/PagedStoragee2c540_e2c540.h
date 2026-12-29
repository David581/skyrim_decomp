// Source exposure: mixed (the pinned image listing; community declarations through GMemoryHeap.h).
// Code origin: written from the pinned image listing; the release of the pages follows the merged 0xeaaf30 (reconstruction/unmapped/support/Objeaaf30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PagedListe2c540::Clear follows Objeaaf30::Functioneaaf30 of the merged unmapped/support/Objeaaf30.cpp (CC0-1.0).
// PagedStoragee2c540, PagedStoragee2c540::unk00, PagedStoragee2c540::unk04, PagedStoragee2c540::unk08, PagedStoragee2c540::first, PagedStoragee2c540::second, PagedStoragee2c540::third, PagedStoragee2c540::fourth, PagedStoragee2c540::fifth: GUESS(low) STANDIN; declared again because the merged Ownere2c730_e2c730.h, where it is a member, holds its content as unnamed numbers
// PagedListe2c540, PagedListe2c540::~PagedListe2c540, PagedListe2c540::Clear, PagedListe2c540::itemCount, PagedListe2c540::pageCount, PagedListe2c540::pageCapacity, PagedListe2c540::pages, Item, ItemsPerPage, page: GUESS(low) STANDIN; the lists of one page size share their release at 0xe2c310, the other lists have it in line, so the kinds of items are types of their own; the merged PagedStoragee2c480_e2c480.h has the same list as PageListe2c480 without a type for the items
// Itemse2c540_12, Itemse2c540_08, Itemse2c540_28, Itemse2c540_10, unk0C, unk10, unk14, unk18: GUESS(low) STANDIN; the byte counts that the merged FreeFunction_e84880.h sums up give the page sizes, the items are not identified
// GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h, labelled there
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"

#include <cstddef>
#include <cstdint>

// A list whose items lie in pages of the heap, a fixed number in each page.
template <class Item, std::size_t ItemsPerPage>
struct PagedListe2c540
{
    // Frees the pages.
    ~PagedListe2c540() { Clear(); }

    // Frees every page from the last one down, then the table of pages, and empties the list.
    // The page count is -1 once the loop ends; it is cleared with the rest below.
    void Clear()
    {
        if (pageCount) {
            Item** page = &pages[pageCount - 1];
            while (pageCount--) {
                g_globalHeap->Free(*page--);
            }
            g_globalHeap->Free(pages);
        }
        pageCapacity = 0;
        pageCount = 0;
        itemCount = 0;
        pages = nullptr;
    }

    std::uint64_t itemCount;     // 00
    std::uint64_t pageCount;     // 08
    std::uint64_t pageCapacity;  // 10
    Item**        pages;         // 18
};

// The items of the first two lists, 256 in a page.
struct Itemse2c540_12
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// The items of the third list, 16 in a page.
struct Itemse2c540_08
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// The items of the fourth list, 256 in a page.
struct Itemse2c540_28
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Itemse2c540_28) == 28, "Itemse2c540_28 size");

// The items of the fifth list. Only the page size of 256 bytes is known; that 16 of them fill a page is a guess.
struct Itemse2c540_10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Five lists in pages; a member of a larger counted object, what it stores is not known.
struct PagedStoragee2c540
{
    // Frees the pages of the five lists, the last list first.
    ~PagedStoragee2c540();  // compared: 0xe2c540

    std::uint32_t                        unk00;   // 00
    std::uint32_t                        unk04;   // 04
    std::uint64_t                        unk08[2];  // 08
    PagedListe2c540<Itemse2c540_12, 256> first;   // 18
    PagedListe2c540<Itemse2c540_12, 256> second;  // 38
    PagedListe2c540<Itemse2c540_08, 16>  third;   // 58
    PagedListe2c540<Itemse2c540_28, 256> fourth;  // 78
    PagedListe2c540<Itemse2c540_10, 16>  fifth;   // 98
};
static_assert(offsetof(PagedStoragee2c540, first) == 0x18, "first offset");
static_assert(offsetof(PagedStoragee2c540, second) == 0x38, "second offset");
static_assert(offsetof(PagedStoragee2c540, third) == 0x58, "third offset");
static_assert(offsetof(PagedStoragee2c540, fourth) == 0x78, "fourth offset");
static_assert(offsetof(PagedStoragee2c540, fifth) == 0x98, "fifth offset");
static_assert(sizeof(PagedStoragee2c540) == 0xB8, "the room that the merged Ownere2c730 leaves for it");
