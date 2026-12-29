// Source exposure: mixed (Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (see Adapted bodies); offsets, table layout and callees come from the pinned image listing.
// Adapted bodies: BGSSaveLoadQueuedSubBufferMap::ClearQueuedSubBuffer and the removal of a table entry, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x638b60 BGSSaveLoadQueuedSubBufferMap::ClearQueuedSubBuffer
// CI hash: 0x638b60 ?ClearQueuedSubBuffer@BGSSaveLoadQueuedSubBufferMap@@QEAAXPEAVTESForm@@@Z
#include "BGSSaveLoadQueuedSubBufferMap_638b60.h"

#include "../../bscore/BSTSetBase_641700.h"

#include <cstring>

inline void QueuedSubBufferTable::TakeOut(QueuedSubBufferEntry* a_entry, QueuedSubBufferEntry* a_previous)
{
    QueuedSubBufferEntry* const following = a_entry->next;
    if (following == end) {
        if (a_previous) {
            a_previous->next = end;
        }
        a_entry->next = nullptr;
    } else {
        // The next entry of the chain moves into the place that became free.
        a_entry->next = nullptr;
        memcpy_s(a_entry, sizeof(*a_entry), following, sizeof(*following));
        following->next = nullptr;
    }
    ++freeCount;
}

// Removes the queued sub-buffers of a form from all three tables and frees their memory.
void BGSSaveLoadQueuedSubBufferMap::ClearQueuedSubBuffer(TESForm* a_form)
{
    for (std::uint32_t kind = 0; kind < 3; ++kind) {
        QueuedSubBufferTable& table = queuedSubBuffers[kind];
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_form));
        if (!table.entries) {
            continue;
        }

        QueuedSubBufferEntry* entry = &table.entries[hash & (table.capacity - 1)];
        if (!entry->next) {
            continue;
        }

        QueuedSubBufferEntry* previous = nullptr;
        do {
            if (entry->form == a_form) {
                const BGSLoadGameSubBuffer taken = entry->subBuffer;
                table.TakeOut(entry, previous);
                taken.Free();
                break;
            }
            previous = entry;
            entry = entry->next;
        } while (entry != table.end);
    }
}
