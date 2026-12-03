// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxSprite, GetOrCreateASObject: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::Functiond65980, GFxSpriteASObject, unk00, unk70, unk71, unk72: GUESS(low); unk00 covers offsets 00-6F, unk72 is written by Functiond65980
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxSpriteASObject
{
    std::uint64_t unk00[14];  // 00-6F
    std::uint8_t  unk70;      // 70
    std::uint8_t  unk71;      // 71
    std::uint8_t  unk72;      // 72
};
static_assert(offsetof(GFxSpriteASObject, unk72) == 0x72, "GFxSpriteASObject::unk72 offset");

class GFxSprite
{
public:
    // GetOrCreateASObject: CRASHLOGGER_PDB(59818@2026.10.24)
    GFxSpriteASObject* GetOrCreateASObject();

    void Functiond65980(bool a_flag);
};
