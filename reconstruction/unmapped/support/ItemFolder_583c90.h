// Source exposure: mixed (the pinned image listing; community declarations and FO4 PDB name through bscore/MemoryManager.h; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemFolder_583c90, FolderItem_583c90: GUESS(low) STANDIN; the owner of the constructor is not identified
// BSString_583c90: STANDIN GUESS(low); the owning string; the merged ones lack the constructor from a text or the empty text used here
// MemoryManager, MemoryManager::Instance, BSTArray: from the included headers, labelled there
// BSString_583c90::Set, BSString_583c90::c_str, BSString_583c90::_data, BSString_583c90::_size, BSString_583c90::_capacity: GUESS(low)
// BSPlatform::BSBethesdaPlatform, g_platform31e0138: EXE_RTTI STANDIN; a partial view, the global named as in the merged BNETRequester_5f4c40.h
// ListNames, path, name, items, unk*, a_path, a_text, a_length, a_names, a_size: GUESS(low)
#pragma once

#include <vector>

#include "bscore/BSTArray_ce0980.h"
#include "bscore/MemoryManager.h"

// The owning string.
class BSString_583c90
{
public:
    explicit BSString_583c90(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text); }
    ~BSString_583c90();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    // The text, or an empty one while there is none.
    // literal: OBSERVED; empty string
    const char* c_str() const { return _data ? _data : ""; }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSString_583c90) == 0x10, "BSString_583c90 size");

// One thing that the folder lists.
struct FolderItem_583c90
{
    explicit FolderItem_583c90(const char* a_name) : name(a_name), unk10(1), unk18(false) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSString_583c90 name;   // 00
    std::uint64_t   unk10;  // 10
    bool            unk18;  // 18
};
static_assert(sizeof(FolderItem_583c90) == 0x20, "FolderItem_583c90 size");

namespace BSPlatform
{
// The online platform.
class BSBethesdaPlatform
{
public:
    void ListNames(const char* a_path, BSTArray<BSString_583c90>& a_names) const;  // callee at 0x1256100
};
}  // namespace BSPlatform

extern BSPlatform::BSBethesdaPlatform* g_platform31e0138;  // data at 0x31e0138

// A path and an item for each name found there.
class ItemFolder_583c90
{
public:
    explicit ItemFolder_583c90(const char* a_path);  // compared: 0x583c90

    BSString_583c90                 path;   // 00
    std::uint64_t                   unk10;  // 10
    std::vector<FolderItem_583c90*> items;  // 18
    void*                           unk30;  // 30
};
static_assert(offsetof(ItemFolder_583c90, items) == 0x18, "ItemFolder_583c90::items offset");
static_assert(offsetof(ItemFolder_583c90, unk30) == 0x30, "ItemFolder_583c90::unk30 offset");
static_assert(sizeof(ItemFolder_583c90) == 0x38, "ItemFolder_583c90 size");
