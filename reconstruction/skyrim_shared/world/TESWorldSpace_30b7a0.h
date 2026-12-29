// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: declarations follow CommonLibSSE-NG as labelled below; BSTHashMap_30b7a0::Clear follows the cited sibling body and was checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: named in the .cpp; the included headers name those of their helpers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:1007
// TESWorldSpace, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// cellMap, persistentCell, a_createEditorID, a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddCell, apCell, AssignPersistentRefsToCellsInWorld, apWorld: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap_30b7a0, BSTHashMap_30b7a0::Clear, DestroyEntry30b7a0, a_key, a_value: GUESS(low)
// AutoMemContext, BSReadLockGuard, BSTHashMap, TESForm, TESFullName, TESModel: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock_ef20.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../../bscore/MemoryManager.h"
#include "../forms/TESBoundObject_262530.h"

class TESWorldSpace;

// Partial view.
class TESObjectCELL :
    public TESForm,     // 00
    public TESFullName  // 20
{
public:
    // Hands the persistent references to the cells they stand in.
    void AssignPersistentRefsToCellsInWorld(TESWorldSpace* apWorld);  // callee at 0x2c26c0
};

// Ends the life of a used entry; numbers and plain pointers need nothing.
void DestroyEntry30b7a0(const std::uint32_t& a_key, TESObjectCELL* const& a_value);  // callee at 0x314a20

// The map of the cells, which can also drop its entries.
class BSTHashMap_30b7a0 : public BSTHashMap<std::uint32_t, TESObjectCELL*>
{
public:
    // Drops every entry and gives the block back.
    void Clear()
    {
        if (table.kStorage.pTable) {
            EntryType* entry = table.kStorage.pTable;
            for (std::uint32_t count = table.uiSize; count; ++entry) {
                --count;
                if (entry->pNext) {
                    DestroyEntry30b7a0(entry->Key, entry->Value);
                    entry->pNext = nullptr;
                }
            }
            table.kStorage.Free(table.kStorage.pTable);
            table.uiSize = 0;
            table.kStorage.pTable = nullptr;
        } else {
            table.uiSize = 0;
        }
        table.uiFree = 0;
        table.uiLastFree = 0;
    }
};

// Partial view.
class TESWorldSpace :
    public TESForm,      // 000
    public TESFullName,  // 020
    public TESModel      // 030
{
public:
    TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) override;  // 09, compared: 0x30b7a0

    bool AddCell(TESObjectCELL* apCell);  // callee at 0x30ea60

    BSTHashMap_30b7a0 cellMap;         // 058; the key packs the coordinates of a cell
    TESObjectCELL*    persistentCell;  // 088
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "cellMap offset");
static_assert(offsetof(TESWorldSpace, persistentCell) == 0x88, "persistentCell offset");
