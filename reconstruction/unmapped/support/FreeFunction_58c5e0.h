// Source exposure: mixed (the pinned image listing; the image's run-time type information; the sources of the included bscore headers, labelled there).
// Code origin: written from the pinned image listing; the body follows the merged Function58c8b0 of unmapped/support/FreeFunction_58c8b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function58c5e0, after Function58c8b0 in unmapped/support/FreeFunction_58c8b0.cpp; the copy constructor of BSPlatform::TextPairKey, as in skyrim/interface/FreeFunction_58b1d0.h (both this project)
// MarketplaceContent, MarketplaceBundleContent: STANDIN EXE_RTTI; as in the merged unmapped/support/MarketplaceBundleContent_58d1c0.h
// MarketplaceContent::Update, key, items, count, unkNN, FindContent5869a0, a_content, a_key, a_other, a_size: GUESS(low)
// Function58c5e0, g_items3210e88, g_bundles3210e98, item, bundle: GUESS(low)
// BSPlatform::BSUserContent, BSPlatform::TextPair, BSPlatform::TextPairKey, BSPlatform::NumberedText, BSString, BSTArray, BSTArrayHeapAllocator, MemoryManager: from bscore/BSUserContent_584ba0.h, bscore/BSString_10d710.h, bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <memory>
#include <string>

#include "bscore/BSUserContent_584ba0.h"
#include "bscore/MemoryManager.h"

// Copies the numbers and the texts.
// inline: the included header only declares it; the compared function contains it, and its separate copy is at 0x584b00.
inline BSPlatform::TextPairKey::TextPairKey(const TextPairKey& a_other) : TextPair(a_other) {}

// One item of the in-game store.
// Declared again because no merged view has the size, the constructor from user content and Update together. The closest are
// FreeFunction_586cf0.h, with Update only, and MarketplaceBundleContent_58d1c0.h, with the size and the constructor; the latter also
// brings another BSTArrayHeapAllocator than the user content. The members are laid out as those of Item_5865d0 in FreeFunction_5865d0.h.
class MarketplaceContent
{
public:
    // Describes a piece of user content.
    explicit MarketplaceContent(BSPlatform::BSUserContent& a_content);  // callee at 0x586410
    virtual ~MarketplaceContent();                                      // 00; declared only, the slots after it are left out

    // Takes the memory from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Presumably takes over what the store says about the content.
    void Update(BSPlatform::BSUserContent* a_content);  // callee at 0x58a1c0, declared only

    BSPlatform::TextPairKey                                  key;    // 08
    BSString                                                 unk30;  // 30
    BSString                                                 unk40;  // 40
    BSPlatform::NumberedText                                 unk50;  // 50
    std::uint64_t                                            unk68;  // 68
    std::uint64_t                                            unk70;  // 70
    BSString                                                 unk78;  // 78
    bool                                                     unk88;  // 88
    bool                                                     unk89;  // 89
    bool                                                     unk8A;  // 8A
    bool                                                     unk8B;  // 8B
    bool                                                     unk8C;  // 8C
    bool                                                     unk8D;  // 8D
    bool                                                     unk8E;  // 8E
    bool                                                     unk8F;  // 8F
    bool                                                     unk90;  // 90
    BSString                                                 unk98;  // 98
    std::shared_ptr<void>                                    unkA8;  // A8
    std::shared_ptr<void>                                    unkB8;  // B8
    BSTArrayHeapAllocator                                    unkC8;  // C8
    std::uint32_t                                            unkD8;  // D8; presumably the counter that belongs to the allocator before it
    BSTArray<BSPlatform::TextPairKey, BSTArrayHeapAllocator> items;  // E0
};
static_assert(offsetof(MarketplaceContent, key) == 0x08, "MarketplaceContent::key offset");
static_assert(offsetof(MarketplaceContent, unk98) == 0x98, "MarketplaceContent::unk98 offset");
static_assert(offsetof(MarketplaceContent, items) == 0xE0, "MarketplaceContent::items offset");
static_assert(sizeof(MarketplaceContent) == 0xF8, "MarketplaceContent size");

// Several items that belong together. Declared again with its base.
class MarketplaceBundleContent : public MarketplaceContent
{
public:
    // Describes a piece of user content that stands for a bundle.
    explicit MarketplaceBundleContent(BSPlatform::BSUserContent& a_content);  // callee at 0x58d1c0

    std::uint32_t count;  // F8
};
static_assert(offsetof(MarketplaceBundleContent, count) == 0xF8, "MarketplaceBundleContent::count offset");
static_assert(sizeof(MarketplaceBundleContent) == 0x100, "MarketplaceBundleContent size");

// Finds the item with a key; null when there is none.
MarketplaceContent* FindContent5869a0(const BSPlatform::TextPairKey& a_key);  // callee at 0x5869a0

extern std::map<std::string, MarketplaceContent*>                 g_items3210e88;    // data at 0x3210e88; the listed items by the second text of their key
extern BSTArray<MarketplaceBundleContent*, BSTArrayHeapAllocator> g_bundles3210e98;  // data at 0x3210e98; the listed bundles

MarketplaceContent* Function58c5e0(BSPlatform::BSUserContent* a_content);  // compared: 0x58c5e0
