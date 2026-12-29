// Source exposure: mixed (pinned image, project declarations in FreeFunction_535660.h and Owner534db0.h, community declarations and sibling names through project array headers).
// Code origin: Insert adapted from gamebryo/nimain/Owner534db0.cpp, other declarations original.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryManager_534ae0, StoryEntry534ae0, StoryKey534ae0, StoryTable534ae0, Tree534ae0: GUESS(low) STANDIN; inferred from the tree and map update
// flags, key, root, table, entry, replaced, Insert, Attach, TestBit, bit, value, unk00, unk14, unk18: GUESS(low)
// kAppend: GUESS(low); negative index to add at end
// child, a_key, a_value, keyHash, hash, bucketHash, existingHash, bucket, cursor, prev, home, freeSlot, index, linkSiblings, AddChildNode_535660: GUESS(low)
// Owner534db0, PortalVisibilityEntry, BSCRC32, SetEntry, GetNewEntry, Grow: from Owner534db0.h and BSPortalGraph_fdadd0.h, labelled there
#pragma once

#include <cstdint>
#include "../../gamebryo/nimain/Owner534db0.h"

struct StoryKey534ae0;
struct Tree534ae0;

struct StoryEntry534ae0
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t flags;       // 10
    std::uint8_t unk14[0x4C];  // 14
    StoryKey534ae0* key;       // 60
};

// StoryTable534ae0::Insert adapted from the project's Owner534db0::Function534db0.
// Only the pointers are copied into the map. The caller retains its argument storage.
struct StoryTable534ae0 : Owner534db0
{
    // The merged insertion at 0x534db0 accepts an unused result pointer.
    // Insert the child or update the one already associated with the key.
    inline bool Insert(StoryKey534ae0* const& a_key, StoryEntry534ae0* const& a_value, bool*)  // callee at 0x534db0
    {
        BSCRC32 keyHash(a_key);
        const std::uint32_t hash = keyHash.hashValue;
        for (;;) {
            PortalVisibilityEntry* table = entries;
            if (table != nullptr) {
                PortalVisibilityEntry* bucket = &table[hash & (capacity - 1)];
                if (bucket->next == nullptr) {
                    SetEntry(bucket, a_key, a_value, sentinel);
                    --freeCount;
                    return true;
                }

                PortalVisibilityEntry* cursor = bucket;
                do {
                    if (cursor->key == a_key) {
                        cursor->value = a_value;
                        return true;
                    }
                    cursor = cursor->next;
                } while (cursor != sentinel);

                PortalVisibilityEntry* freeSlot = GetNewEntry(table);
                if (freeSlot != nullptr) {
                    BSCRC32 bucketHash(bucket->key);
                    const std::uint32_t existingHash = bucketHash.hashValue;
                    PortalVisibilityEntry* home = &table[existingHash & (capacity - 1)];
                    if (bucket == home) {
                        SetEntry(freeSlot, a_key, a_value, bucket->next);
                        bucket->next = freeSlot;
                    } else {
                        PortalVisibilityEntry* prev = home;
                        while (prev->next != bucket) {
                            prev = prev->next;
                        }
                        *freeSlot = *bucket;
                        prev->next = freeSlot;
                        SetEntry(bucket, a_key, a_value, sentinel);
                    }
                    return true;
                }
            }
            Grow();
        }
    }
};

struct BGSStoryManager_534ae0
{
    // Check a flag by its bit number.
    static bool TestBit(std::uint32_t value, unsigned bit)
    {
        return ((value >> bit) & 1) != 0;
    }

    void Attach(StoryKey534ae0* key, StoryEntry534ae0* entry);
    std::uint8_t unk00[0x10];  // 00
    Tree534ae0* root;          // 10
    std::uint64_t unk18;       // 18
    StoryTable534ae0 table;    // 20
};

void AddChildNode_535660(Tree534ae0* root, StoryEntry534ae0* entry, int index, bool linkSiblings);  // callee at 0x535660
