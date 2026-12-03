// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1c8850 Function_1c8850::Function1c8850
// CI hash: 0x1c8850 ?Function1c8850@Function_1c8850@@QEAAXXZ
// Adapted bodies: none
#include "Function_1c8850.h"

void Function_1c8850::Function1c8850()
{
    const std::uint32_t oldCap = capacity;
    Entry1c8850* oldEntries = entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry1c8850* newEntries = static_cast<Entry1c8850*>(
        allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entry1c8850), 8u));
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry1c8850* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entry1c8850* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entry1c8850* table = entries;
                    if (table != nullptr) {
                        Entry1c8850* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry1c8850* freeSlot = GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entry1c8850* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry1c8850), cur, sizeof(Entry1c8850));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entry1c8850*>(other->next);
                                }
                                memcpy_s(freeSlot, sizeof(Entry1c8850), slot, sizeof(Entry1c8850));
                                other->next = freeSlot;
                                *slot = *cur;
                                slot->next = sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (count != 0);
        }
        allocator->Deallocate(oldEntries);
    }
}
