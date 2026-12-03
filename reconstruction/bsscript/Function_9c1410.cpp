// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x14a9560 (bsscript/Function_14a9560): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x9c1410 Function_9c1410::Function9c1410
// CI hash: 0x9c1410 ?Function9c1410@Function_9c1410@@QEAAXXZ
#include "Function_9c1410.h"

// guess: same compiled code as 0x9c1410 apart from relocated fields; its role here is not established.
void Function_9c1410::Function9c1410()
{
    const std::uint32_t oldCap = capacity;
    Entry9c1410* oldEntries = entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry9c1410* newEntries = static_cast<Entry9c1410*>(
        allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entry9c1410), 8u));
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry9c1410* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entry9c1410* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entry9c1410* table = entries;
                    if (table != nullptr) {
                        Entry9c1410* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry9c1410* freeSlot = GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entry9c1410* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry9c1410), cur, sizeof(Entry9c1410));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entry9c1410*>(other->next);
                                }
                                memcpy_s(freeSlot, sizeof(Entry9c1410), slot, sizeof(Entry9c1410));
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
