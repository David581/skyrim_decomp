// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x14a9560 Function_14a9560::Function14a9560
// CI hash: 0x14a9560 ?Function14a9560@Function_14a9560@@QEAAXXZ
// Adapted bodies: none
#include "Function_14a9560.h"

void Function_14a9560::Function14a9560()
{
    const std::uint32_t oldCap = capacity;
    Entry14a9560* oldEntries = entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry14a9560* newEntries = static_cast<Entry14a9560*>(
        allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entry14a9560), 8u));
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry14a9560* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entry14a9560* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entry14a9560* table = entries;
                    if (table != nullptr) {
                        Entry14a9560* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry14a9560* freeSlot = GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entry14a9560* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry14a9560), cur, sizeof(Entry14a9560));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entry14a9560*>(other->next);
                                }
                                memcpy_s(freeSlot, sizeof(Entry14a9560), slot, sizeof(Entry14a9560));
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
