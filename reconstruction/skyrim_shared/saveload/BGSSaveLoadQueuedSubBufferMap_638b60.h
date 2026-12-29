// Source exposure: mixed (Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (see Adapted bodies); offsets, table layout and callees come from the pinned image listing.
// Adapted bodies: BGSSaveLoadQueuedSubBufferMap::ClearQueuedSubBuffer and the removal of a table entry, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_o2.cpp:816
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadQueuedSubBufferMap: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadQueuedSubBufferMap::queuedSubBuffers, BGSLoadGameSubBuffer, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadQueuedSubBufferMap::ClearQueuedSubBuffer, BGSLoadGameSubBuffer::buffer, QueuedSubBufferEntry, QueuedSubBufferEntry::form, QueuedSubBufferEntry::subBuffer, QueuedSubBufferEntry::next, QueuedSubBufferTable, QueuedSubBufferTable::capacity, QueuedSubBufferTable::freeCount, QueuedSubBufferTable::end, QueuedSubBufferTable::entries: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CRC32Calculator, CRC32Calculator::SizeOf64: declared in the included merged BSTSetBase_641700.h, labelled there
// MemoryManager: declared in the included merged MemoryManager.h, labelled there
// BGSLoadGameSubBuffer::Free, QueuedSubBufferTable::TakeOut, unk00, unk08, lastFree, unk20, a_form, a_entry, a_previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESForm;

// A part of a save game that is kept until its form can read it.
struct BGSLoadGameSubBuffer
{
    // Gives the memory back.
    // noexcept: the exception data of 0x638b60 has a terminate state that covers just the memory manager calls
    void Free() const noexcept { MemoryManager::Instance().Deallocate(buffer, false); }

    char* buffer;  // 00
};

// One slot of a table. A free slot has no next entry.
struct QueuedSubBufferEntry
{
    TESForm*              form;       // 00
    BGSLoadGameSubBuffer  subBuffer;  // 08
    QueuedSubBufferEntry* next;       // 10
};
static_assert(sizeof(QueuedSubBufferEntry) == 0x18, "QueuedSubBufferEntry size");

// The sub-buffers of one kind by form. Colliding entries are chained; the last entry of a chain points to end.
struct QueuedSubBufferTable
{
    // Takes an entry out of its chain. What it held stays with the caller.
    void TakeOut(QueuedSubBufferEntry* a_entry, QueuedSubBufferEntry* a_previous);

    std::uint64_t         unk00;      // 00
    std::uint32_t         unk08;      // 08
    std::uint32_t         capacity;   // 0C
    std::uint32_t         freeCount;  // 10
    std::uint32_t         lastFree;   // 14
    QueuedSubBufferEntry* end;        // 18
    std::uint64_t         unk20;      // 20
    QueuedSubBufferEntry* entries;    // 28
};
static_assert(sizeof(QueuedSubBufferTable) == 0x30, "QueuedSubBufferTable size");
static_assert(offsetof(QueuedSubBufferTable, entries) == 0x28, "QueuedSubBufferTable::entries offset");

class BGSSaveLoadQueuedSubBufferMap
{
public:
    void ClearQueuedSubBuffer(TESForm* a_form);  // compared: 0x638b60

    QueuedSubBufferTable queuedSubBuffers[3];  // 00
};
static_assert(sizeof(BGSSaveLoadQueuedSubBufferMap) == 0x90, "BGSSaveLoadQueuedSubBufferMap size");
