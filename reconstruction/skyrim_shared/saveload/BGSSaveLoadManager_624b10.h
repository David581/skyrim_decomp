// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSSaveLoadManager, Function624b10, BGSSaveLoadKeyTable, Insert: GUESS(low)
// SaveLoadKey, id, pad: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68: GUESS(low); unknown fields named by their offsets
// unk70: GUESS(low); subobject at offset 0x70, owner class unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveLoadKey
{
    std::int32_t id;   // 00
    std::int32_t pad;  // 04
};
static_assert(sizeof(SaveLoadKey) == 0x8, "SaveLoadKey size");

class BGSSaveLoadKeyTable
{
public:
    void Insert(const SaveLoadKey* a_key);
};

class BGSSaveLoadManager
{
public:
    // The third argument is not used by this function's body.
    void Function624b10(std::int32_t a_id, std::int32_t);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    BGSSaveLoadKeyTable unk70;  // 70
};
static_assert(offsetof(BGSSaveLoadManager, unk70) == 0x70, "unk70 offset");
