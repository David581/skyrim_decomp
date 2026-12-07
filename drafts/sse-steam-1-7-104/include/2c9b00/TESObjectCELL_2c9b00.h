// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::Function2c9b00, OffsetTable207bb08, OffsetEntry207bb08, key, offset, next, unk00, unk08, slotCount, freeCount, goodCount, sentinel, unk28, entries, Contains: GUESS(low)
// HashFormKeyce2570, g_offsetTable207bb08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Guess: the engine's 32 bit key checksum; writes the hash of the key to its first argument.
void HashFormKeyce2570(std::uint32_t& hash, std::uint32_t key);

// One slot of the open hash table: a key, its value and the chain link (null when the slot is free).
struct OffsetEntry207bb08
{
    std::uint32_t key;
    std::uint32_t offset;
    OffsetEntry207bb08* next;
};
static_assert(0x10 == sizeof(OffsetEntry207bb08), "an entry is two words");

// Guess: a global hash table from a form key to a 32 bit value.
struct OffsetTable207bb08
{
    // Walks the key's chain; a chain ends at the shared end marker.
    bool Contains(const std::uint32_t& wanted) const
    {
        std::uint32_t hash;
        HashFormKeyce2570(hash, wanted);
        bool found = false;
        if (entries) {
            const OffsetEntry207bb08* entry = &entries[hash & (slotCount - 1)];
            if (entry->next) {
                do {
                    if (entry->key == wanted) {
                        found = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return found;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t slotCount;
    std::uint32_t freeCount;
    std::uint32_t goodCount;
    // 18
    OffsetEntry207bb08* sentinel;
    std::uint64_t unk20;
    // 28
    OffsetEntry207bb08* entries;
};
static_assert(0x30 == sizeof(OffsetTable207bb08), "the table header spans six words");

extern OffsetTable207bb08 g_offsetTable207bb08;

class TESObjectCELL
{
public:
    // Guess: whether the global table holds an entry for the key.
    static bool Function2c9b00(const std::uint32_t& key);
};
