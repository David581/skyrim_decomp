// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxASCharacter, GFxASCharacter::Functiond37710, GFxASCharacter::unk8C, GFxASCharacter::unk90, GFxASCharacter::unk96: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter
{
public:
    void Functiond37710(float a_2, float a_3, std::uint8_t a_4);  // 0xd37710

    // Members below are laid out only as far as this function needs.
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
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint32_t unk88;
    float unk8C;           // 0x8C
    float unk90;           // 0x90
    std::uint16_t unk94;
    std::uint16_t flags96;  // 0x96
};

static_assert(offsetof(GFxASCharacter, unk8C) == 0x8C, "unk8C offset");
static_assert(offsetof(GFxASCharacter, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(GFxASCharacter, flags96) == 0x96, "flags96 offset");
