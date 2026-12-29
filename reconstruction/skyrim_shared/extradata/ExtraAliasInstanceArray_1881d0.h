// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock, BGSRefAliasInstanceData, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSRefAliasInstanceData::instancedPackages, TESForm, TESForm::LookupByID, TESQuest, TESPackage, BGSBaseAlias: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray, TESForm, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraAliasInstanceArray::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSRefAliasInstanceData::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only, from the call in the function above
// TESQuest::GetAlias: SYMBOLS(tesv-2013-map); as the merged skyrim_shared/quest/TESQuest_3d31f0.h declares it
// BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// g_table209a440, a_buffer, unk08, PackageArray, FindInstancedPackages, DropEntry, HashKey, a_crc, a_key, a_alias, a_bytes, a_array, a_index: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:700
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4.cpp:371 resembles BGSRefAliasInstanceData::LoadGame (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// a_formID, a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTHashMap_4cb340.h"
#include "../../bscore/MemoryManager.h"
#include "../saveload/BGSLoadGameBuffer_189950.h"

// Partial view: the lookup by form ID.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860
};

class BGSBaseAlias;
class TESPackage;

// Partial view: the lookup of an alias.
class TESQuest : public TESForm
{
public:
    BGSBaseAlias* GetAlias(std::uint32_t a_aliasID) const;  // callee at 0x3d31f0
};

// The array of instanced packages of an alias.
using PackageArray = BSTArray<TESPackage*, BSTArrayHeapAllocator>;

// Hashes the alias pointer, the key of that table.
inline void HashKey(std::uint32_t& a_crc, BGSBaseAlias* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_key));
}

// The instanced packages of each alias, data at 0x209a440.
// bsscript/BSTScatterTableBase_1f450.h declares the same table with placeholder types for the key and the value.
extern BSTHashMap<BGSBaseAlias*, PackageArray*> g_table209a440;

// One quest alias that the owning reference fills.
struct BGSRefAliasInstanceData
{
    // Instances live on the engine heap.
    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    // Starts empty.
    BGSRefAliasInstanceData() : quest(nullptr), alias(nullptr), instancedPackages(nullptr) {}

    // Reads the quest and the alias ID, and finds the alias and its instanced packages.
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    TESQuest*              quest;              // 00
    BGSBaseAlias*          alias;              // 08
    PackageArray*          instancedPackages;  // 10
};
static_assert(sizeof(BGSRefAliasInstanceData) == 0x18, "BGSRefAliasInstanceData size");

// Partial view: the extra data base, of which only the size matters here.
class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    std::uint8_t unk08[0x8];  // 08
};

// The roles in quests that one reference or item has.
class ExtraAliasInstanceArray : public BSExtraData
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x1881d0

    BSTArray<BGSRefAliasInstanceData*, BSTArrayHeapAllocator> aliases;  // 10
    BSReadWriteLock                    lock;     // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "ExtraAliasInstanceArray::aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "ExtraAliasInstanceArray::lock offset");
