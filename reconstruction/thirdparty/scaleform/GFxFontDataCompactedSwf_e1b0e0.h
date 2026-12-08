// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxFontDataCompactedSwf, GetKerningAdjustment: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk48, unk8C: GUESS(low)
// KerningSubobject, GetValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// KerningSubobject: GUESS(low); stand-in for the object embedded at offset 0x48
struct KerningSubobject
{
    float GetValue();

    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0C;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint32_t unk18;
    std::uint32_t unk1C;
    std::uint32_t unk20;
    std::uint32_t unk24;
    std::uint32_t unk28;
    std::uint32_t unk2C;
    std::uint32_t unk30;
    std::uint32_t unk34;
    std::uint32_t unk38;
    std::uint32_t unk3C;
    std::uint32_t unk40;
};
static_assert(sizeof(KerningSubobject) == 0x44, "KerningSubobject size");

class GFxFontDataCompactedSwf
{
public:
    float GetKerningAdjustment();

    // unk00: GUESS(low); unknown fields named by their offsets
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    // unk48: GUESS(low); embedded subobject
    KerningSubobject unk48;
    // unk8C: GUESS(low)
    std::uint32_t unk8C;
};
static_assert(offsetof(GFxFontDataCompactedSwf, unk48) == 0x48, "GFxFontDataCompactedSwf::unk48 offset");
static_assert(offsetof(GFxFontDataCompactedSwf, unk8C) == 0x8C, "GFxFontDataCompactedSwf::unk8C offset");
