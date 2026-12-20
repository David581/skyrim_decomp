// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxStaticTextCharacter::GetSubString: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::StaticTextSnapshotData::GetSubString
// GFxStaticTextCharacter: STANDIN GUESS(low)
// GFxStaticTextCharacter::GetSubString, GFxStaticTextString, GFxStaticTextData, unk00, unk0C, unk18, data: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxStaticTextString {
    std::uint8_t unk00[0x8];
};

struct GFxStaticTextData {
    std::uint8_t unk00[0xC];
    std::uint8_t data[1];
};
static_assert(offsetof(GFxStaticTextData, data) == 0xC, "data sits at 0xC");

void GFxStaticTextStringInit(GFxStaticTextString* out);
std::uint32_t GFxStaticTextDecodeUtf8(const std::uint8_t** cursor);
void GFxStaticTextStringAppend(GFxStaticTextString* out, std::uint32_t codePoint);

class GFxStaticTextCharacter {
public:
    // Copies decoded characters from [start, end) into out, optionally preserving newlines.
    GFxStaticTextString* GetSubString(
        GFxStaticTextString* out,
        std::size_t start,
        std::size_t end,
        bool includeNewlines);  // compared: 0xe095a0

    std::uint8_t unk00[0x18];
    std::uintptr_t unk18;
};
static_assert(offsetof(GFxStaticTextCharacter, unk18) == 0x18, "unk18 sits at 0x18");
