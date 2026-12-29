// Source exposure: mixed (CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the array parts come from the included merged header, and the form follows the merged unit unmapped/support/PointerArray1513fc0.
// Adapted bodies: HistoryNoteArray::SetAllocSize, from the functor and the reservation of PointerArray1513fc0::PointerArray1513fc0, from unmapped/support/PointerArray1513fc0.cpp
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadHistory, BGSSaveLoadHistory::notes: CRASHLOGGER_PDB(59818@2026.10.24); the save game object holds the history at 0x300
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); the suffix is the address
// BSTArrayHeapAllocator, BSTArrayBase, FleeArrayFunctor: declared and labelled in the included merged BGSProcedureFleeExecState_469ee0.h
// HistoryNoteArray, HistoryNoteArray::SetAllocSize, g_useSaveGameHistory20b5410, kInitialRoom, a_size, a_array, a_allocator, a_allocSize, a_newSize, a_itemSize: GUESS(low)
#pragma once

#include <cstdint>

#include "../forms/BGSProcedureFleeExecState_469ee0.h"

// The value of the setting that turns the save game history on; it is off by default.
extern bool g_useSaveGameHistory20b5410;

// Gives an array room for more elements; false when there is no memory. The included header declares BSTArrayBase without it.
bool SetAllocSize_ce0c10(BSTArrayBase& a_array, FleeArrayFunctor* a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// An engine array of texts.
class HistoryNoteArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    HistoryNoteArray() {}

    // Makes room for a_size texts without adding any.
    void SetAllocSize(std::uint32_t a_size)
    {
        FleeArrayFunctor functor(this);
        SetAllocSize_ce0c10(*this, &functor, capacity, a_size, sizeof(char*));
    }
};
static_assert(sizeof(HistoryNoteArray) == 0x18, "HistoryNoteArray size");

// The history that is stored in a save game.
class BGSSaveLoadHistory
{
public:
    // How many notes fit before the array has to grow.
    static constexpr std::uint32_t kInitialRoom = 64;

    BGSSaveLoadHistory();  // compared: 0x61f740

    HistoryNoteArray notes;  // 00
};
static_assert(sizeof(BGSSaveLoadHistory) == 0x18, "BGSSaveLoadHistory size");
