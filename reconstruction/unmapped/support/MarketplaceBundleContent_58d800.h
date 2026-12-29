// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers, the public New Vegas and Fallout 4 sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; the classes follow the merged unmapped/support/MarketplaceBundleContent_58d1c0.h, the members of ContentInfo the merged skyrim/interface/ContentInfo_15bdf90.h and skyrim/interface/ContentInfo_15bdb80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceContent, MarketplaceBundleContent: STANDIN EXE_RTTI; declared again because MarketplaceBundleContent_58d1c0.h keeps the array at 0xE0 as an allocator and a counter, without the type of its elements, and brings another BSTArrayHeapAllocator than the array template used here
// ContentInfo: STANDIN GUESS(low); declared again because skyrim/interface/ContentInfo_15bdf90.h has the constructor but no destructor, skyrim/interface/ContentInfo_15bdb80.h the destructor but no constructor, neither has Load, both bring another BSString than the elements of the array here, and skyrim/interface/MarketplaceFile_589440.h, which has the destructor and Load, lacks the constructor used here and the types of the members
// MarketplaceBundleContent::AddItem, a_item: GUESS(low); AddItem as in MarketplaceBundleContent_58d1c0.h
// info, unk30, unk40, unk50, unk78, unk88, unkC8, unkD8, items, count: GUESS(low)
// ContentInfo::Load, title, summary, description, unk060, unk080, unk090, unk0A8, unk0D0, unk0D4, baseImageId, imageId, pictures, Picture15bda90, unk128, texts, moreTexts: GUESS(low)
// Function58d370, a_content, kContentEvent, content, contents, index: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSString, Element58f0e0, operator==: from bscore/BSTArray_12b8aa0.h; IdText_97f40: from unmapped/support/IdTextPair_97f40.h; Function15bb460: from unmapped/support/FreeFunction_15bb460.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "bscore/BSTArray_12b8aa0.h"
#include "unmapped/support/FreeFunction_15bb460.h"
#include "unmapped/support/IdTextPair_97f40.h"

struct Picture15bda90;

// What is known about one piece of content the Creations menu shows.
class ContentInfo
{
public:
    ContentInfo();   // callee at 0x15bdf90
    ~ContentInfo();  // callee at 0x15bdb80

    // Presumably reads what is known about the content; false when there is nothing.
    bool Load();  // callee at 0x15bd060

    std::string                               title;         // 000
    std::string                               summary;       // 020
    std::string                               description;   // 040
    std::string                               unk060;        // 060
    BSString                                  unk080;        // 080
    IdText_97f40                              unk090;        // 090
    std::uint64_t                             unk0A8[5];     // 0A8
    std::uint32_t                             unk0D0;        // 0D0
    std::uint8_t                              unk0D4[0x2C];  // 0D4
    std::uint64_t                             baseImageId;   // 100
    std::uint64_t                             imageId;       // 108
    std::vector<Picture15bda90*>              pictures;      // 110
    std::vector<std::string>                  unk128;        // 128
    BSTArray<BSString, BSTArrayHeapAllocator> texts;         // 140
    BSTArray<BSString, BSTArrayHeapAllocator> moreTexts;     // 158
};
static_assert(offsetof(ContentInfo, unk080) == 0x80, "ContentInfo::unk080 offset");
static_assert(offsetof(ContentInfo, unk0D0) == 0xD0, "ContentInfo::unk0D0 offset");
static_assert(offsetof(ContentInfo, baseImageId) == 0x100, "ContentInfo::baseImageId offset");
static_assert(offsetof(ContentInfo, pictures) == 0x110, "ContentInfo::pictures offset");
static_assert(offsetof(ContentInfo, moreTexts) == 0x158, "ContentInfo::moreTexts offset");
static_assert(sizeof(ContentInfo) == 0x170, "ContentInfo size");

// Presumably hands the content to the registered items that it belongs to.
void Function58d370(ContentInfo* a_content);  // callee at 0x58d370

// One item of the marketplace.
class MarketplaceContent
{
public:
    virtual ~MarketplaceContent();  // 00

    Element58f0e0                                  info;         // 08
    BSString                                       unk30;        // 30
    BSString                                       unk40;        // 40
    std::uint8_t                                   unk50[0x28];  // 50
    BSString                                       unk78;        // 78
    std::uint8_t                                   unk88[0x40];  // 88
    BSTArrayHeapAllocator                          unkC8;        // C8
    std::uint32_t                                  unkD8;        // D8; presumably the counter that belongs to the allocator before it
    BSTArray<Element58f0e0, BSTArrayHeapAllocator> items;        // E0
};
static_assert(offsetof(MarketplaceContent, info) == 0x08, "MarketplaceContent::info offset");
static_assert(offsetof(MarketplaceContent, unkC8) == 0xC8, "MarketplaceContent::unkC8 offset");
static_assert(offsetof(MarketplaceContent, items) == 0xE0, "MarketplaceContent::items offset");

// Several items that belong together.
class MarketplaceBundleContent : public MarketplaceContent
{
public:
    void AddItem(const Element58f0e0& a_item);  // compared: 0x58d800

    std::uint32_t count;  // F8
};
static_assert(offsetof(MarketplaceBundleContent, count) == 0xF8, "MarketplaceBundleContent::count offset");
static_assert(sizeof(MarketplaceBundleContent) == 0x100, "MarketplaceBundleContent size");
