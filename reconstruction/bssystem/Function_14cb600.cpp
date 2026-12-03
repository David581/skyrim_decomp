// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c8850 (bssystem/Function_1c8850): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x14cb600 Function_14cb600::Function14cb600
// CI hash: 0x14cb600 ?Function14cb600@Function_14cb600@@QEAAXXZ
#include "Function_14cb600.h"

// guess: same compiled code as 0x14cb600 apart from relocated fields; its role here is not established.
void Function_14cb600::Function14cb600()
{
    const std::uint32_t oldCap = capacity;
    Entry14cb600* oldEntries = entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry14cb600* newEntries = static_cast<Entry14cb600*>(
        allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entry14cb600), 8u));
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry14cb600* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entry14cb600* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entry14cb600* table = entries;
                    if (table != nullptr) {
                        Entry14cb600* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry14cb600* freeSlot = GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entry14cb600* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry14cb600), cur, sizeof(Entry14cb600));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entry14cb600*>(other->next);
                                }
                                memcpy_s(freeSlot, sizeof(Entry14cb600), slot, sizeof(Entry14cb600));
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
