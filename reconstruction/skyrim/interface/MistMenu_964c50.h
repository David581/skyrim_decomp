// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MistMenu::Function964c50, MistMenuEntry, MistMenuChild, kind, child, flag, unk00, unk08, unk0C, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MistMenuChild
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t  flag;   // 20
};
static_assert(offsetof(MistMenuChild, flag) == 0x20, "MistMenuChild::flag offset");

struct MistMenuEntry
{
    std::uint64_t   unk00;  // 00
    std::uint32_t   kind;   // 08
    std::uint32_t   unk0C;  // 0C
    MistMenuChild*  child;  // 10
};
static_assert(offsetof(MistMenuEntry, kind) == 0x08, "MistMenuEntry::kind offset");
static_assert(offsetof(MistMenuEntry, child) == 0x10, "MistMenuEntry::child offset");

class MistMenu
{
public:
    static std::uint32_t Function964c50(void* a_unused, const MistMenuEntry* a_entry);
};
