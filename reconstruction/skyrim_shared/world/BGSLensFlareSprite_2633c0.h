// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSLensFlareSprite, BGSLensFlareSprite::Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// entry: GUESS(low)
// name38, name50, FinishSprite, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk40, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    void Copy(const BSFixedString& a_src);  // 00
    const char* entry;                       // 00
};
static_assert(sizeof(BSFixedString) == 8, "BSFixedString size");

class BGSLensFlareSprite
{
public:
    void Func3();
    void FinishSprite();

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    BSFixedString name38;    // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    BSFixedString name50;    // 50
};
static_assert(offsetof(BGSLensFlareSprite, name38) == 0x38, "name38 offset");
static_assert(offsetof(BGSLensFlareSprite, name50) == 0x50, "name50 offset");
