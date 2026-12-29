// Source exposure: mixed (the public Fallout 4 sibling decompilation through the included headers; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class view follows the merged skyrim/interface/FavoritesMenu.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (found by the similarity check after the draft; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140040000_6_f4.cpp:89 resembles BSTArray::GetData (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// FavoritesMenu: EXE_RTTI STANDIN; declared again because the merged skyrim/interface/FavoritesMenu.h gives the entries another element size
// FavoritesMenu::root, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// FavoritesMenu::Function92dc10, FavoritesMenu::entries, FavoriteEntry, GetSize, GetData, g_setSelectedItem1973bd8, g_unk3256400, g_unk3256408: GUESS(low)
// item, entryData, TESForm, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindLine, found, count: GUESS(low)
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled with a leading underscore there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxResponseArgs.h"
#include "UIMessage.h"

extern const char    g_setSelectedItem1973bd8[];  // data at 0x1973bd8, the movie function that moves the highlight
extern void*         g_unk3256400;                // the form to highlight
extern std::uint32_t g_unk3256408;                // the line it was last seen on

class InventoryEntryData;
class TESForm;

// One line of the favorites list.
struct FavoriteEntry
{
    TESForm*            item;       // 00
    InventoryEntryData* entryData;  // 08
};

// The storage of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t size;  // 00
};

// An engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The number of elements.
    std::uint32_t GetSize() const { return size; }
    // The first element.
    const T* GetData() const { return static_cast<const T*>(data); }
    // One element.
    const T& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }
};

// The favorites list; only the members up to the entries are declared.
class FavoritesMenu : public IMenu, public MenuEventHandler
{
public:
    void Function92dc10();  // compared: 0x92dc10

    GFxValue                root;     // 40
    BSTArray<FavoriteEntry> entries;  // 58
};
static_assert(offsetof(FavoritesMenu, entries) == 0x58, "FavoritesMenu::entries offset");
