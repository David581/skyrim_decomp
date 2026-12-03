// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0xbdab80 (unmapped/support/FreeFunction_bdab80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xbdade0 Functionbdade0
// CI hash: 0xbdade0 ?Functionbdade0@@YAXPEAUTablebdade0@@@Z
#include "FreeFunction_bdade0.h"

// guess: same compiled code as exemplar 0xbdade0 apart from relocated fields; its role here is not established.
void Functionbdade0(Tablebdade0* a_this)
{
    const std::uint32_t oldCap = a_this->capacity;
    Entrybdade0* oldEntries = a_this->entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entrybdade0* newEntries = static_cast<Entrybdade0*>(
        a_this->allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entrybdade0), 8u));
    a_this->entries = newEntries;
    a_this->capacity = newCap;
    a_this->freeCount = newCap;
    a_this->lastFree = newCap;
    if (newEntries != nullptr) {
        Entrybdade0* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entrybdade0* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const BSCRC32 keyHash(cur->key);
                    Entrybdade0* table = a_this->entries;
                    if (table != nullptr) {
                        Entrybdade0* slot = &table[keyHash.hashValue & (a_this->capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = a_this->sentinel;
                            --a_this->freeCount;
                        } else {
                            Entrybdade0* freeSlot = a_this->GetNewEntry(table);
                            const BSCRC32 slotHash(slot->key);
                            Entrybdade0* other = &table[slotHash.hashValue & (a_this->capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(*freeSlot), cur, sizeof(*cur));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = const_cast<Entrybdade0*>(other->next);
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
