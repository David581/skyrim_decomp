// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c8850 (bssystem/Function_1c8850): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x294ce0 Function_294ce0::Function294ce0
// CI hash: 0x294ce0 ?Function294ce0@Function_294ce0@@QEAAXXZ
#include "Function_294ce0.h"

// guess: same compiled code as 0x294ce0 apart from relocated fields; its role here is not established.
void Function_294ce0::Function294ce0()
{
    const std::uint32_t oldCap = capacity;
    Entry294ce0* oldEntries = entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry294ce0* newEntries = static_cast<Entry294ce0*>(
        allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entry294ce0), 8u));
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry294ce0* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entry294ce0* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entry294ce0* table = entries;
                    if (table != nullptr) {
                        Entry294ce0* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry294ce0* freeSlot = GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entry294ce0* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry294ce0), cur, sizeof(Entry294ce0));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entry294ce0*>(other->next);
                                }
                                memcpy_s(freeSlot, sizeof(Entry294ce0), slot, sizeof(Entry294ce0));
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
