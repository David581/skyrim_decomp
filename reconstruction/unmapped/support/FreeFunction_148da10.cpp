// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0xbdab80 (unmapped/support/FreeFunction_bdab80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x148da10 Function148da10
// CI hash: 0x148da10 ?Function148da10@@YAXPEAUTable148da10@@@Z
#include "FreeFunction_148da10.h"

// guess: same compiled code as exemplar 0x148da10 apart from relocated fields; its role here is not established.
void Function148da10(Table148da10* a_this)
{
    const std::uint32_t oldCap = a_this->capacity;
    Entry148da10* oldEntries = a_this->entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry148da10* newEntries = static_cast<Entry148da10*>(
        a_this->allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entry148da10), 8u));
    a_this->entries = newEntries;
    a_this->capacity = newCap;
    a_this->freeCount = newCap;
    a_this->lastFree = newCap;
    if (newEntries != nullptr) {
        Entry148da10* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entry148da10* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entry148da10* table = a_this->entries;
                    if (table != nullptr) {
                        Entry148da10* slot = &table[keyHash.hashValue & (a_this->capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = a_this->sentinel;
                            --a_this->freeCount;
                        } else {
                            Entry148da10* freeSlot = a_this->GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entry148da10* other = &table[slotHash.hashValue & (a_this->capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(*freeSlot), cur, sizeof(*cur));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entry148da10*>(other->next);
                                }
                                memcpy_s(freeSlot, sizeof(*freeSlot), slot, sizeof(*slot));
                                other->next = freeSlot;
                                *slot = *cur;
                                slot->next = a_this->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (count != 0);
        }
        a_this->allocator->Deallocate(oldEntries);
    }
}
