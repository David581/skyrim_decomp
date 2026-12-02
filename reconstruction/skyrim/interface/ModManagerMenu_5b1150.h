// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ModManagerEntry, unk00, unk08, kind, unk10, unk18, subKind, unk24: GUESS(low)
// ModManagerMenu, Function5b1150, a_unused, a_entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ModManagerEntry
{
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::int32_t  kind;      // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::int32_t  subKind;   // 20
    std::uint32_t unk24;     // 24
};
static_assert(offsetof(ModManagerEntry, kind) == 0x0C, "ModManagerEntry::kind offset");
static_assert(offsetof(ModManagerEntry, subKind) == 0x20, "ModManagerEntry::subKind offset");

class ModManagerMenu
{
public:
    static bool Function5b1150(void* a_unused, const ModManagerEntry* a_entry);  // 5b1150
};
