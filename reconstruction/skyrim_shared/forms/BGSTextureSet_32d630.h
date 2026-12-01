// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout; community source).
// Code origin: original, from the pinned image listing; class and member names from CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, GetTESTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTexture, textures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk10, base18, base1c, unk20, unk28, unk30, unk38, unkC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESTexture
{
public:
    virtual ~TESTexture();

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class BGSTextureSet
{
public:
    TESTexture* GetTESTexture(int a_slot);

    std::uint64_t unk00;                   // 00
    std::uint64_t unk08;                   // 08
    std::uint64_t unk10;                   // 10
    std::uint32_t base18;                  // 18
    std::uint32_t base1c;                  // 1C
    std::uint64_t unk20;                   // 20
    std::uint64_t unk28;                   // 28
    std::uint64_t unk30;                   // 30
    std::uint64_t unk38;                   // 38
    TESTexture    textures[8];             // 40
    std::uint8_t  unkC0[0x130 - 0xC0];     // C0
};
static_assert(offsetof(BGSTextureSet, textures) == 0x40, "BGSTextureSet::textures offset");
static_assert(sizeof(BGSTextureSet) == 0x130, "BGSTextureSet size");
