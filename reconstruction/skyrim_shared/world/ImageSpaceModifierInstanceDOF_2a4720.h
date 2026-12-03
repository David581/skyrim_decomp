// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstanceDOF::ctor, ImageSpaceModifierInstanceTemp, ImageSpaceModifierInstanceTemp::ctor, NiAVObject::worldBound: CRASHLOGGER_PDB(59818@2026.10.24)
// PDB note: CrashLogger PDB prototype for 0x2a4720 lists NiBoneMatrixSetterI_cb2536df*(NiBoneMatrixSetterI_cb2536df*), which disagrees with this constructor's 7-argument signature.
// ImageSpaceModifierInstanceDOF, ImageSpaceModifierInstanceDOF::DepthOfFieldMode, ImageSpaceModifierInstanceDOF::Apply, ImageSpaceModifierInstanceDOF::PrintInfo, ImageSpaceModifierInstanceDOF::data, ImageSpaceModifierInstanceTemp::Apply, ImageSpaceModifierInstanceTemp::PrintInfo, ImageSpaceModData, kDOFStrength, kDOFDistance, kDOFRange, kDOFMode, kTotal, NiBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierInstanceTemp: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound::Function14eed40, Vec2, x, y, unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

struct Vec2
{
    float x;
    float y;
};

struct NiBound
{
    void Function14eed40(Vec2* a_out);  // callee at 0x14eed40, not compared here
    std::uint8_t unk00[0x10];
};

class NiAVObject
{
public:
    std::uint8_t unk00[0xe4];
    NiBound worldBound;  // E4
};

class ImageSpaceModifierInstanceTemp
{
public:
    ImageSpaceModifierInstanceTemp(float a_age, float a_strength, NiAVObject* a_target, float a_duration);  // callee at 0x2a4630, not compared here
    virtual ~ImageSpaceModifierInstanceTemp();
    virtual void Apply();
    virtual void PrintInfo(char* a_dstBuf);

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(ImageSpaceModifierInstanceTemp) == 0x30, "ImageSpaceModifierInstanceTemp size");

struct ImageSpaceModData
{
    enum
    {
        kDOFStrength = 13,
        kDOFDistance = 14,
        kDOFRange = 15,
        kDOFMode = 16,
        kTotal = 18
    };

    float data[kTotal];
};
static_assert(sizeof(ImageSpaceModData) == 0x48, "ImageSpaceModData size");

class ImageSpaceModifierInstanceDOF : public ImageSpaceModifierInstanceTemp
{
public:
    enum class DepthOfFieldMode
    {
        kFrontBack = 0,
        kFront = 1,
        kBack = 2,
        kNone = 3
    };

    ImageSpaceModifierInstanceDOF(
        float a_strength,
        float a_age,
        DepthOfFieldMode a_mode,
        float a_distance,
        float a_range,
        NiAVObject* a_target,
        float a_duration);  // compared: 0x2a4720
    ~ImageSpaceModifierInstanceDOF() override;  // callee at 0x2a5560, not compared here
    void Apply() override;
    void PrintInfo(char* a_dstBuf) override;

    ImageSpaceModData data;  // 30
};
static_assert(sizeof(ImageSpaceModifierInstanceDOF) == 0x78, "ImageSpaceModifierInstanceDOF size");
