// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x14a9560 (bsscript/Function_14a9560): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x14a90c0 Function_14a90c0::Function14a90c0
// CI hash: 0x14a90c0 ?Function14a90c0@Function_14a90c0@@QEAAXXZ
#include "Function_14a90c0.h"

// guess: same compiled code as 0x14a90c0 apart from relocated fields; its role here is not established.
void Function_14a90c0::Function14a90c0()
{
    const std::uint32_t oldCap = capacity;
    Entry14a90c0* oldEntries = entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry14a90c0* newEntries = static_cast<Entry14a90c0*>(
        allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entry14a90c0), 8u));
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry14a90c0* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entry14a90c0* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entry14a90c0* table = entries;
                    if (table != nullptr) {
                        Entry14a90c0* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry14a90c0* freeSlot = GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entry14a90c0* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry14a90c0), cur, sizeof(Entry14a90c0));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entry14a90c0*>(other->next);
                                }
                                memcpy_s(freeSlot, sizeof(Entry14a90c0), slot, sizeof(Entry14a90c0));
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
