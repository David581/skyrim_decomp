// Source exposure: mixed (pinned image listing; private decompiler hint).
// Code origin: original, from the pinned image listing.
// Character, Character::Function2e7560, CharacterSubobject, CharacterSubobject::Function164450, unk fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Subobject embedded at offset 0x70 of Character; its real size is unknown (only its start is used here).
class CharacterSubobject
{
public:
    void Function164450();  // 0x164450

    std::uint64_t unk00;
};

class Character
{
public:
    void Function2e7560();  // 0x2e7560

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    CharacterSubobject subobject70;
};

static_assert(offsetof(Character, subobject70) == 0x70, "subobject70 offset");
