// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESLeveledList, Function1ea6f0: GUESS(low)
// Function1e9ff0: GUESS(low)
// LeveledListState, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk44: GUESS(low)
#pragma once

#include <cstdint>

struct LeveledListState
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::int32_t  unk44;  // 44
};
static_assert(sizeof(LeveledListState) == 0x48, "LeveledListState size");

class TESLeveledList
{
public:
    static void Function1e9ff0(void* a_owner, LeveledListState* a_state);
    static void Function1ea6f0(void* a_owner, LeveledListState* a_state);
};
