// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxCharacter, Functiond33620, Unk00, Unk08, Unk10, Unk18, Unk20, Unk28, nextInChain, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxCharacter
{
public:
    virtual void          Unk00();          // 00
    virtual void          Unk08();          // 08
    virtual void          Unk10();          // 10
    virtual void          Unk18();          // 18
    virtual void          Unk20();          // 20
    virtual std::int32_t  Unk28();          // 28

    static std::int32_t Functiond33620(GFxCharacter* a_character);

    std::uint64_t unk08;                    // 08
    std::uint64_t unk10;                    // 10
    std::uint64_t unk18;                    // 18
    std::uint64_t unk20;                    // 20
    std::uint64_t unk28;                    // 28
    GFxCharacter* nextInChain;              // 30
};
static_assert(offsetof(GFxCharacter, nextInChain) == 0x30, "GFxCharacter::nextInChain offset");
