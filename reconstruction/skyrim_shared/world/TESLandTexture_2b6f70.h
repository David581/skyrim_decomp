// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESLandTexture, TextureSet_20, BGSTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2b6f70, ApplyTextureSet: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSTextureSet;

void ApplyTextureSet(BGSTextureSet* a_textureSet, void* a_arg2, void* a_arg3, bool a_flag);

class TESLandTexture
{
public:
    void Function2b6f70(void* a_arg2, void* a_arg3);

    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    std::uint64_t unk10;           // 10
    std::uint64_t unk18;           // 18
    BGSTextureSet* TextureSet_20;  // 20
};
static_assert(offsetof(TESLandTexture, TextureSet_20) == 0x20, "TESLandTexture::TextureSet_20 offset");
