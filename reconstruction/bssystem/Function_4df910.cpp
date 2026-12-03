// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c8850 (bssystem/Function_1c8850): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x4df910 Function_4df910::Function4df910
// CI hash: 0x4df910 ?Function4df910@Function_4df910@@QEAAXXZ
#include "Function_4df910.h"

// guess: same compiled code as 0x4df910 apart from relocated fields; its role here is not established.
void Function_4df910::Function4df910()
{
    const std::uint32_t oldCap = capacity;
    Entry4df910* oldEntries = entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry4df910* newEntries = static_cast<Entry4df910*>(
        allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entry4df910), 8u));
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry4df910* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entry4df910* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entry4df910* table = entries;
                    if (table != nullptr) {
                        Entry4df910* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry4df910* freeSlot = GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entry4df910* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry4df910), cur, sizeof(Entry4df910));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entry4df910*>(other->next);
                                }
                                memcpy_s(freeSlot, sizeof(Entry4df910), slot, sizeof(Entry4df910));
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
