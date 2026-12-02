// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceBaseData, ImageSpaceBaseData::HDR, ImageSpaceBaseData::Cinematic, ImageSpaceBaseData::Tint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceBaseData::DepthOfField: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; offset 0x0C is interpolated as float unk4C rather than NG's 16-bit fields
// TESImageSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal static-method scope without TESForm base
// TESImageSpace::SetBaseData: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger records thiscall void(TESImageSpace*), while the listing takes four explicit parameters (dst, from, to, t)
// unk4C: GUESS(low)
#pragma once

struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };
    struct Cinematic
    {
        float saturation;  // 0
        float brightness;  // 4
        float contrast;    // 8
    };
    struct Tint
    {
        struct ColorF
        {
            float red;    // 0
            float green;  // 4
            float blue;   // 8
        };
        float amount;  // 00
        ColorF color;  // 04
    };
    struct DepthOfField
    {
        float strength;  // 00
        float distance;  // 04
        float range;     // 08
        float unk4C;     // 0C
    };

    HDR hdr;                    // 00
    Cinematic cinematic;        // 24
    Tint tint;                  // 30
    DepthOfField depthOfField;  // 40
};
static_assert(sizeof(ImageSpaceBaseData) == 0x50, "ImageSpaceBaseData size");

class TESImageSpace
{
public:
    static void SetBaseData(ImageSpaceBaseData* a_out, const ImageSpaceBaseData* a_from, const ImageSpaceBaseData* a_to, float a_t);
};
