// Source exposure: mixed (binary-analysis of the pinned image, CrashLogger PDB names, community-headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterForm, BSWaterShaderMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColor, NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterForm::Function307460, BSWaterShaderMaterial members, TESWaterForm members, g_unk182AEA8, g_unk1829404: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColorA
{
    float r;
    float g;
    float b;
    float a;
};

struct NiColor
{
    float r;
    float g;
    float b;
};

class BSWaterShaderMaterial
{
public:
    std::uint8_t unk00[0x60];
    NiColorA color60;              // 060
    NiColorA color70;              // 070
    NiColorA color80;              // 080
    std::uint32_t unk90;           // 090
    std::uint32_t unk94;           // 094
    float unk98;                   // 098
    std::uint32_t unk9C;           // 09C
    std::uint8_t unkA0[0xA8 - 0xA0];
    std::uint32_t unkA8;           // 0A8
    std::uint32_t unkAC;           // 0AC
    std::uint8_t unkB0[0xC8 - 0xB0];
    std::uint32_t unkC8;           // 0C8
    std::uint32_t unkCC;           // 0CC
    std::uint8_t unkD0[0xE0 - 0xD0];
    float unkE0;                   // 0E0
    std::uint32_t unkE4;           // 0E4
    std::uint32_t unkE8;           // 0E8
    std::uint32_t unkEC;           // 0EC
    std::uint32_t unkF0;           // 0F0
    std::uint32_t unkF4;           // 0F4
    std::uint32_t unkF8;           // 0F8
    std::uint32_t unkFC;           // 0FC
    std::uint8_t unk100[0x120 - 0x100];
    NiColorA color120;             // 120
    std::uint32_t unk130;          // 130
    std::uint32_t unk134;          // 134
    std::uint32_t unk138;          // 138
    std::uint32_t unk13C;          // 13C
    std::uint8_t unk140[0x154 - 0x140];
    std::uint32_t unk154;          // 154
    float unk158;                  // 158
    float unk15C;                  // 15C
    float unk160;                  // 160
    float unk164;                  // 164
    float unk168;                  // 168
    std::uint32_t unk16C;          // 16C
    std::uint32_t unk170;          // 170
};
static_assert(offsetof(BSWaterShaderMaterial, color60) == 0x60, "color60");
static_assert(offsetof(BSWaterShaderMaterial, color80) == 0x80, "color80");
static_assert(offsetof(BSWaterShaderMaterial, color120) == 0x120, "color120");
static_assert(offsetof(BSWaterShaderMaterial, unk170) == 0x170, "unk170");

class TESWaterForm
{
public:
    void Function307460(BSWaterShaderMaterial* a_material);  // compared: 0x307460

    std::uint8_t unk00[0xB8];
    std::uint8_t unkB8;            // 0B8
    std::uint8_t unkB9[0xE0 - 0xB9];
    std::uint32_t unkE0;           // 0E0
    std::uint32_t unkE4;           // 0E4
    std::uint32_t unkE8;           // 0E8
    std::uint32_t unkEC;           // 0EC
    float unkF0;                   // 0F0
    float unkF4;                   // 0F4
    std::uint32_t color0;          // 0F8
    std::uint32_t color1;          // 0FC
    std::uint32_t color2;          // 100
    std::uint8_t unk104[0x128 - 0x104];
    std::uint32_t unk128;          // 128
    std::uint32_t unk12C;          // 12C
    float unk130;                  // 130
    std::uint8_t unk134[0x154 - 0x134];
    float unk154;                  // 154
    std::uint32_t unk158;          // 158
    std::uint32_t unk15C;          // 15C
    float unk160;                  // 160
    float unk164;                  // 164
    std::uint32_t unk168;          // 168
    std::uint32_t unk16C;          // 16C
    std::uint32_t unk170;          // 170
    std::uint32_t unk174;          // 174
    std::uint32_t unk178;          // 178
    NiColor unk17C;                // 17C
    std::uint32_t unk188;          // 188
    std::uint32_t unk18C;          // 18C
    std::uint32_t unk190;          // 190
    std::uint32_t unk194;          // 194
    std::uint32_t unk198;          // 198
    float unk19C;                  // 19C
    std::uint32_t unk1A0;          // 1A0
    std::uint32_t unk1A4;          // 1A4
    std::uint32_t unk1A8;          // 1A8
    std::uint32_t unk1AC;          // 1AC
    float unk1B0;                  // 1B0
    std::uint32_t unk1B4;          // 1B4
};
static_assert(offsetof(TESWaterForm, color0) == 0xF8, "color0");
static_assert(offsetof(TESWaterForm, unk17C) == 0x17C, "unk17C");
static_assert(offsetof(TESWaterForm, unk1B4) == 0x1B4, "unk1B4");

extern const float g_unk182AEA8;
extern const float g_unk1829404;
