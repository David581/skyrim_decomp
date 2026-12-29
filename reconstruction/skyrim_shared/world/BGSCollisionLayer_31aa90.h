// Source exposure: mixed (community headers; sibling symbol names; Fallout 4 sibling, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCollisionLayer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCollisionLayer::GetCollisionLayerFromIndex: SYMBOLS(tesv-2013-map)
// BSCRC32, BSCRC32::hashValue, CollisionLayerEntry, CollisionLayerEntry::key, CollisionLayerEntry::value, CollisionLayerEntry::next, CollisionLayerTable, CollisionLayerTable::Find, CollisionLayerTable::unk00, CollisionLayerTable::capacity, CollisionLayerTable::unk08, CollisionLayerTable::unk0C, CollisionLayerTable::sentinel, CollisionLayerTable::unk18, CollisionLayerTable::entries, collisionLayerTable: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_7_o2.cpp:163 resembles BGSCollisionLayer::GetCollisionLayerFromIndex (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSCollisionLayer;

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct CollisionLayerEntry
{
    std::uint32_t        key;    // 00
    BGSCollisionLayer*   value;  // 08
    CollisionLayerEntry* next;   // 10
};
static_assert(sizeof(CollisionLayerEntry) == 0x18, "CollisionLayerEntry size");

struct CollisionLayerTable
{
    // Finds a collision layer pointer by layer index; returns true when present.
    bool Find(std::uint32_t a_key, BGSCollisionLayer*& a_out) const
    {
        BSCRC32 hash(a_key);
        bool found = false;
        CollisionLayerEntry* table = entries;
        if (table != nullptr) {
            CollisionLayerEntry* cur = &table[hash.hashValue & (capacity - 1)];
            if (cur->next != nullptr) {
                CollisionLayerEntry* end = sentinel;
                do {
                    if (cur->key == a_key) {
                        a_out = cur->value;
                        found = true;
                    } else {
                        cur = cur->next;
                    }
                } while (!found && cur != end);
            }
        }
        return found;
    }

    std::uint32_t        unk00;      // 00
    std::uint32_t        capacity;   // 04
    std::uint32_t        unk08;      // 08
    std::uint32_t        unk0C;      // 0C
    CollisionLayerEntry* sentinel;   // 10
    void*                unk18;      // 18
    CollisionLayerEntry* entries;    // 20
};
static_assert(offsetof(CollisionLayerTable, entries) == 0x20, "CollisionLayerTable::entries offset");

extern CollisionLayerTable collisionLayerTable;

class BGSCollisionLayer
{
public:
    static BGSCollisionLayer* GetCollisionLayerFromIndex(std::uint32_t a_index);  // compared: 0x31aa90
};
