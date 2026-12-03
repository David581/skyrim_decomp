// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xbdab80 Functionbdab80
// CI hash: 0xbdab80 ?Functionbdab80@@YAXPEAUTablebdab80@@@Z
#include "FreeFunction_bdab80.h"

// guess: doubles a chained hash table and re-inserts every entry.
void Functionbdab80(Tablebdab80* a_this)
{
    const std::uint32_t oldCap = a_this->capacity;
    Entrybdab80* oldEntries = a_this->entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entrybdab80* newEntries = static_cast<Entrybdab80*>(
        a_this->allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entrybdab80), 8u));
    a_this->entries = newEntries;
    a_this->capacity = newCap;
    a_this->freeCount = newCap;
    a_this->lastFree = newCap;
    if (newEntries != nullptr) {
        Entrybdab80* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entrybdab80* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entrybdab80* table = a_this->entries;
                    if (table != nullptr) {
                        Entrybdab80* slot = &table[keyHash.hashValue & (a_this->capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = a_this->sentinel;
                            --a_this->freeCount;
                        } else {
                            Entrybdab80* freeSlot = a_this->GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entrybdab80* other = &table[slotHash.hashValue & (a_this->capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(*freeSlot), cur, sizeof(*cur));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entrybdab80*>(other->next);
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
