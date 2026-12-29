// Source exposure: mixed (the pinned image listing; community declarations, sibling sources and a sibling symbol map, only in the included headers).
// Code origin: the loop and the reading of the texts are written from the pinned image listing; the record and its insertion are adapted from the merged unmapped/support/NameHandler12cdbe0.h, the insertion through the included FreeFunction_12cdfa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: the constructor of CategoryRecord_12ce780, from NamedRecord12cdbe0 in unmapped/support/NameHandler12cdbe0.h; InsertByName is adapted in the included header
// ReadCategories_12ce780, ReadTexts_12ecb80, Text_1ae0c78: GUESS(low)
// CategoryRecord_12ce780, name, description, next, items, index: GUESS(low) STANDIN; the members are those of the merged NamedRecord12cdbe0
// a_name, a_description, a_size, a_reply, a_head, a_value, a_key, a_texts, keys, key, shown, i: GUESS(low)
// JsonValue_12ed0d0, BSTArray, BSString, MemoryManager, InsertByName, Localize12ecfe0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/MemoryManager.h"
#include "FreeFunction_12cdfa0.h"
#include "FreeFunction_12ecfe0.h"
#include "FreeFunction_12ed0d0.h"

// One category of a list that is sorted by name. Declared again because the merged NamedRecord12cdbe0 brings an operator delete of
// its own, while the image frees a failed construction with the global one.
struct CategoryRecord_12ce780
{
    // Records live in the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Copies both texts; the record is not in a list yet.
    CategoryRecord_12ce780(const char* a_name, const char* a_description)
    {
        name.Set(a_name);
        description.Set(a_description);
        index = 0;
        next = nullptr;
    }

    BSString                             name;         // 00
    BSString                             description;  // 10
    CategoryRecord_12ce780*              next;         // 20
    std::vector<CategoryRecord_12ce780*> items;        // 28
    std::uint64_t                        index;        // 40
};
static_assert(offsetof(CategoryRecord_12ce780, next) == 0x20, "CategoryRecord_12ce780::next offset");
static_assert(offsetof(CategoryRecord_12ce780, items) == 0x28, "CategoryRecord_12ce780::items offset");
static_assert(sizeof(CategoryRecord_12ce780) == 0x48, "CategoryRecord_12ce780 size");

extern const char Text_1ae0c78[];  // the key of categories

// Reads a list of texts out of a value. guess: it takes them from the member with this key and appends them to the array.
void ReadTexts_12ecb80(const JsonValue_12ed0d0& a_value, const char* a_key, BSTArray<BSString>& a_texts);  // callee at 0x12ecb80

bool ReadCategories_12ce780(const JsonValue_12ed0d0& a_reply, CategoryRecord_12ce780*& a_head);  // compared: 0x12ce780
