// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MagicFavorites: CRASHLOGGER_PDB(59818@2026.10.24)
// Function951230, spells, unk00, unk08, MagicFavoritesFormArray, Lookup: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MagicFavoritesFormArray
{
    // items, capacity, count: GUESS(low); fields at their offsets in the struct
    void*         items;
    std::uint32_t capacity;
    std::uint32_t count;

    // Lookup: GUESS(low); callee at 0x951AB0, takes a pointer to the element
    std::uintptr_t Lookup(void** a_form);
};
static_assert(sizeof(MagicFavoritesFormArray) == 0x10, "MagicFavoritesFormArray size");

class MagicFavorites
{
public:
    // unk00, unk08: GUESS(low); unknown fields named by their offsets
    std::uint64_t unk00;
    std::uint64_t unk08;

    // spells: GUESS(low); array at offset 10
    MagicFavoritesFormArray spells;

    // Function951230: GUESS(low); name kept from the pinned image
    std::uintptr_t Function951230(void* a_form);
};
static_assert(offsetof(MagicFavorites, spells) == 0x10, "MagicFavorites::spells offset");
