// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxStaticTextCharacter, ColorTag, unk00, unk08, unk10, text, color, a, b, c, d: GUESS(low)
// Scaleform::StringLH: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform {
class StringLH {
public:
    StringLH();
    std::uint64_t data;
};
} // namespace Scaleform

struct ColorTag {
    std::uint8_t a;
    std::uint8_t b;
    std::uint8_t c;
    std::uint8_t d;
};

class GFxStaticTextCharacter {
public:
    GFxStaticTextCharacter();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    Scaleform::StringLH text;
    ColorTag color;
};

static_assert(offsetof(GFxStaticTextCharacter, unk00) == 0x00, "GFxStaticTextCharacter::unk00 offset");
static_assert(offsetof(GFxStaticTextCharacter, unk08) == 0x08, "GFxStaticTextCharacter::unk08 offset");
static_assert(offsetof(GFxStaticTextCharacter, unk10) == 0x10, "GFxStaticTextCharacter::unk10 offset");
static_assert(offsetof(GFxStaticTextCharacter, text) == 0x18, "GFxStaticTextCharacter::text offset");
static_assert(offsetof(GFxStaticTextCharacter, color) == 0x20, "GFxStaticTextCharacter::color offset");
