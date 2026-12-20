// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TextureGlyphData, TextureGlyph, GlyphVisitor: STANDIN GUESS(low)
// VisitTextureGlyphs, TextureGlyphData::glyphs, TextureGlyphData::glyphCount: GUESS(low)
// GlyphVisitor::Slot00, GlyphVisitor::Visit, TextureGlyph::unk00: GUESS(low)
// unk00, unk38: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct TextureGlyph {
    std::uint8_t unk00[0x38];
};
static_assert(sizeof(TextureGlyph) == 0x38, "TextureGlyph size");

class GlyphVisitor {
public:
    virtual void Slot00();
    // Called once per glyph with its index.
    virtual void Visit(std::uint32_t index, TextureGlyph* glyph);
};

struct TextureGlyphData {
    std::uint8_t  unk00[0x28];
    TextureGlyph* glyphs;
    std::uint64_t glyphCount;
};

// Hands every texture glyph to the visitor in order.
void VisitTextureGlyphs(TextureGlyphData* data, GlyphVisitor* visitor);  // compared: 0xe1f320

static_assert(offsetof(TextureGlyphData, glyphs) == 0x28, "glyphs sit at 0x28");
static_assert(offsetof(TextureGlyphData, glyphCount) == 0x30, "glyphCount sits at 0x30");
