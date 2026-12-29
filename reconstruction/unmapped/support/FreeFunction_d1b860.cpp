// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd1b860 Functiond1b860
// Adapted bodies: none
#include "FreeFunction_d1b860.h"

// Adds a key and value under the hash, growing the table first when it is too full.
void Functiond1b860(Table_d1b860* table, void* context, const Arguments_d1b860& arguments, std::uint64_t hash)
{
    const std::uint64_t empty = static_cast<std::uint64_t>(-2);
    const std::uint64_t last = static_cast<std::uint64_t>(-1);

    Storage_d1b860* storage = table->storage;
    if (storage == nullptr) {
        Grow_d1b860(table, context, 8);
    } else if (storage->size * 5 > storage->mask * 4 + 4) {
        Grow_d1b860(table, context, storage->mask * 2 + 2);
    }

    hash &= table->storage->mask;
    ++table->storage->size;
    storage = table->storage;
    Slot_d1b860* slot = &storage->slots[hash];

    if (slot->next == empty) {
        slot->next = last;
        new (&slot->key) NameRef_d1b860(*arguments.key);
        new (&slot->value) Value_d1b860(*arguments.value);
    } else {
        std::uint64_t spare = hash;
        do {
            spare = (spare + 1) & storage->mask;
        } while (storage->slots[spare].next != empty);

        const std::uint64_t home = slot->key.name->hash & storage->mask;
        if (home == hash) {
            MoveSlot_d1b860(&storage->slots[spare], slot);
            slot->key = *arguments.key;
            slot->value = *arguments.value;
            slot->next = spare;
        } else {
            std::uint64_t* link = &storage->slots[home].next;
            while (*link != hash) {
                link = &storage->slots[*link].next;
            }
            MoveSlot_d1b860(&storage->slots[spare], slot);
            *link = spare;
            slot->key = *arguments.key;
            slot->value = *arguments.value;
            slot->next = last;
        }
    }
}
