// Source exposure: mixed (binary-analysis of the pinned image, CrashLogger PDB names, community-headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x307460 TESWaterForm::Function307460
#include "TESWaterForm_307460.h"

namespace
{
    static constexpr float kRecip255 = 1.0f / 255.0f;

    // Unpack a packed 24-bit RGB color and separate alpha into normalized floats.
    inline NiColorA UnpackRGBA(std::uint32_t a_packed, float a_alpha)
    {
        return NiColorA{
            static_cast<float>(static_cast<std::uint8_t>(a_packed)) * kRecip255,
            static_cast<float>(static_cast<std::uint16_t>(a_packed) >> 8) * kRecip255,
            static_cast<float>(static_cast<std::uint8_t>(a_packed >> 16)) * kRecip255,
            a_alpha
        };
    }
}

// Populate water shader material colors and parameters from the water form.
void TESWaterForm::Function307460(BSWaterShaderMaterial* a_material)
{
    a_material->color60 = UnpackRGBA(color0, unk1B0);

    a_material->color70 = UnpackRGBA(color1, unk19C);
    a_material->color80 = UnpackRGBA(color2, 1.0f);

    a_material->unk90 = unkE0;
    a_material->unk94 = unkE4;
    a_material->unk98 = static_cast<float>(unkB8) * 0.01f;
    a_material->unk9C = unk168;

    float v130 = unk130;
    if (v130 > g_unk182AEA8)
    {
        v130 = g_unk182AEA8;
    }
    if (v130 < 1.0f)
    {
        v130 = 1.0f;
    }
    a_material->unkE0 = v130;

    a_material->unkE4 = unk194;
    a_material->unkE8 = unk198;
    a_material->unk170 = unkE8;
    a_material->unkC8 = unk16C;
    a_material->unkCC = unk170;
    a_material->unkA8 = unk174;
    a_material->unkAC = unk178;
    a_material->unk130 = unk188;
    a_material->unk134 = unk18C;
    a_material->unk138 = unk190;
    a_material->unk13C = unk128;

    a_material->unk164 = unk164;
    a_material->unk168 = unk164 - unk160;
    a_material->unk16C = unk15C;

    float fF4 = unkF4;
    if (fF4 < 1.0f)
    {
        fF4 = 1.0f;
    }
    a_material->unk158 = fF4;

    float diff = unkF4 - unkF0;
    if (diff == 0.0f)
    {
        diff += g_unk1829404;
    }
    a_material->unk15C = diff;

    float f154 = unk154 * 100.0f;
    if (f154 < 1.0f)
    {
        f154 = 1.0f;
    }
    a_material->unk160 = f154;

    a_material->unkF0 = unk1A0;
    a_material->unkF4 = unk1A4;
    a_material->unkF8 = unk1A8;
    a_material->unkFC = unk1AC;

    a_material->color120 = NiColorA{ unk17C.r, unk17C.g, unk17C.b, 0.0f };
    a_material->unk154 = unk1B4;
}
