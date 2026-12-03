// Source exposure: mixed (pinned image listing; private decompiler hint).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x2e7560 (skyrim_shared/actors/Character_2e7560): source copied, names replaced by placeholders.
// CharacterSubobject: GUESS(low)
// Function2e5a50, Owner2e5a50: GUESS(low) STANDIN
#pragma once
#include "Character_2e7560.h"

class Owner2e5a50
{
public:
    void Function2e5a50();  // 0x2e7560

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
static_assert(offsetof(Owner2e5a50, subobject70) == 0x70, "subobject70 offset");
