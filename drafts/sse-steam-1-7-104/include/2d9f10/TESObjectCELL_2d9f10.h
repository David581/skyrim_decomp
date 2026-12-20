// Source exposure: mixed (shared engine declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate, Instance, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the shared memory manager header
// BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor taking the item is a guess
// LOADED_CELL_DATA, unk00, unk100, unk104, valueHistory: GUESS(low) STANDIN; partial views of the cell and its loaded data
// TESObjectCELL::sub_14027FCA0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSimpleList(T a_item) : item(a_item), next(nullptr) {}

    T                item;  // 00
    BSSimpleList<T>* next;  // 08
};
static_assert(sizeof(BSSimpleList<std::uint32_t>) == 0x10, "list node size");

struct LOADED_CELL_DATA
{
    std::uint8_t                 unk00[0x100];  // 000
    std::uint32_t                unk100;        // 100
    std::uint32_t                unk104;        // 104
    BSSimpleList<std::uint32_t>* valueHistory;  // 108
};

class TESObjectCELL
{
public:
    void sub_14027FCA0(std::uint32_t* a_value);

    std::uint8_t      unk00[0x130];  // 000
    LOADED_CELL_DATA* loadedData;    // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded data offset");
