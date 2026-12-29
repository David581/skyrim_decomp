// Source exposure: mixed (community headers; the executable's run-time type information and strings; CrashLogger PDB names and layouts; the pinned image listing; Fallout 4 sibling resemblance noted only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShader, BSWaterShaderMaterial: EXE_RTTI
// BSWaterShader::SetupMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSShader declares the function in slot 04
// Setting, NiColor, NiColorA, BSFogProperty, nearColor, farColor, nearDistance, farDistance, power, clamp, deepWaterColor, reflectionColor, depthProperties, specularPower, plane, flowmapScale, aboveWaterFogDistFar, underwaterFogDistFar, underwaterFogAmount, fresnelAmount: CRASHLOGGER_PDB(59818@2026.10.24)
// VertexConstant and PixelConstant value names, g_waterSSR* globals: OBSERVED; after the constant and setting names in the executable
// VertexConstant and PixelConstant indices, VarAmounts, WaterParams, NormalScroll0, NormalScroll1, NormalsScale, NormalsAmplitude, shallowWaterColor, sunSpecularPower, reflectionAmount, alpha, refractionMagnitude, noiseFalloff, reflectionMagnitude, sunSparkleMagnitude, normalScroll1, normalScroll2, normalScroll3, uvScaleA, amplitudeA, displacementDampener, ConstantGroup, constantGroups, constantTable, VertexShader, PixelShader, DeviceContext, MappedBuffer, ReflectionState, SceneState, Function14ec040, slot names, other g_* globals, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:507 resembles ConstantGroup::Map (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/DeviceContext.h"

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

// Four floats: a colour, or a packed view of neighbouring members.
struct NiColorA
{
    void Set(float a_red, float a_green, float a_blue, float a_alpha)
    {
        red = a_red;
        green = a_green;
        blue = a_blue;
        alpha = a_alpha;
    }
    NiColorA& operator*=(const NiColorA& a_rhs)
    {
        red *= a_rhs.red;
        green *= a_rhs.green;
        blue *= a_rhs.blue;
        alpha *= a_rhs.alpha;
        return *this;
    }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

struct ConstantGroup
{
    static constexpr std::uint32_t kWriteDiscard = 4;

    // Opens the buffer for writing.
    void Map()
    {
        if (buffer) {
            MappedBuffer mapped;
            g_context->Map(buffer, 0, kWriteDiscard, 0, &mapped);
            data = static_cast<float*>(mapped.data);
        }
    }

    // Closes the buffer again.
    void Unmap()
    {
        if (buffer) {
            g_context->Unmap(buffer, 0);
        }
    }

    // The address of a constant, at an index of a shader's constant table.
    template <class T>
    T* GetConstantPointer(const std::uint8_t* a_constantTable, std::uint32_t a_index) const
    {
        const std::size_t offset = a_constantTable[a_index];
        return reinterpret_cast<T*>(&data[offset]);
    }

    // The four floats of a constant, at an index of a shader's constant table.
    template <class T>
    T& GetConstant(const std::uint8_t* a_constantTable, std::uint32_t a_index) const
    {
        const std::size_t offset = a_constantTable[a_index];
        return *reinterpret_cast<T*>(&data[offset]);
    }

    void*  buffer;  // 00
    float* data;    // 08
};

struct VertexShader
{
    std::uint8_t  unk00[0x18];
    ConstantGroup constantGroups[3];    // 18
    std::uint8_t  unk48[0x08];
    std::uint8_t  constantTable[0x14];  // 50
};
struct PixelShader
{
    std::uint8_t  unk00[0x10];
    ConstantGroup constantGroups[3];    // 10
    std::uint8_t  constantTable[0x40];  // 40
};
extern VertexShader* g_currentVertexShader;  // 0x20cff48
extern PixelShader*  g_currentPixelShader;   // 0x20cff50

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();

    std::uint8_t unk08[0x30];  // 08
};

class BSWaterShaderMaterial : public BSShaderMaterial
{
public:
    struct VarAmounts
    {
        float sunSpecularPower;
        float reflectionAmount;
        float alpha;
        float refractionMagnitude;
    };

    struct WaterParams
    {
        float noiseFalloff;
        float reflectionMagnitude;
        float sunSparkleMagnitude;
        float unk0EC;
    };

    struct NormalScroll0
    {
        float normalScroll1[2];
        float normalScroll2[2];
    };

    struct NormalScroll1
    {
        float normalScroll3[2];
        float unk118[2];
    };

    struct NormalsScale
    {
        float uvScaleA[3];
        float fogPower;
    };

    struct NormalsAmplitude
    {
        float amplitudeA[3];
        float displacementDampener;
    };

    std::uint8_t     unk038[0x28];          // 038
    NiColorA         shallowWaterColor;     // 060; alpha stores sunSparklePower
    NiColorA         deepWaterColor;        // 070
    NiColorA         reflectionColor;       // 080
    VarAmounts       varAmounts;            // 090
    std::uint8_t     unk0A0[0x08];          // 0A0
    float            unk0A8;                // 0A8
    std::uint8_t     unk0AC[0x1C];          // 0AC
    float            specularPower;         // 0C8
    float            unk0CC;                // 0CC
    std::uint8_t     unk0D0[0x10];          // 0D0
    WaterParams      waterParams;           // 0E0
    NiColorA         depthProperties;       // 0F0
    NormalScroll0    normalScroll0;         // 100
    NormalScroll1    normalScroll1;         // 110
    NormalsScale     normalsScale;          // 120
    NormalsAmplitude normalsAmplitude;      // 130
    float         plane[4];              // 140
    float         unk150;                // 150
    float         flowmapScale;          // 154
    float         aboveWaterFogDistFar;  // 158
    float         unk15C;                // 15C
    float         unk160;                // 160
    float         underwaterFogDistFar;  // 164
    float         unk168;                // 168
    float         underwaterFogAmount;   // 16C
    float         fresnelAmount;         // 170
    std::uint32_t unk174;                // 174
    std::uint32_t unk178;                // 178
    std::uint8_t  unk17C[4];             // 17C
};
static_assert(offsetof(BSWaterShaderMaterial, shallowWaterColor) == 0x60, "shallowWaterColor offset");
static_assert(offsetof(BSWaterShaderMaterial, fresnelAmount) == 0x170, "fresnelAmount offset");
static_assert(sizeof(BSWaterShaderMaterial) == 0x180, "BSWaterShaderMaterial size");

struct BSFogProperty
{
    NiColor GetNearColor() const { return nearColor; }
    NiColor GetFarColor() const { return farColor; }

    std::uint8_t  unk00[0x38];   // 00
    NiColor       nearColor;     // 38
    NiColor       farColor;      // 44
    float         nearDistance;  // 50
    float         farDistance;   // 54
    std::uint8_t  unk58[0x2C];   // 58
    float         power;         // 84
    float         clamp;         // 88
    std::uint32_t unk8C;         // 8C
};
static_assert(offsetof(BSFogProperty, clamp) == 0x88, "clamp offset");
static_assert(sizeof(BSFogProperty) == 0x90, "BSFogProperty size");

class Setting
{
public:
    virtual ~Setting();
    float GetFloat() const { return value; }

    float       value;  // 08
    const char* name;   // 10
};
extern Setting g_waterSSRIntensity;                // 0x20d8e68
extern Setting g_waterSSRBlurAmount;               // 0x20d8e80
extern Setting g_waterSSRNormalPerturbationScale;  // 0x20d8e98

struct ReflectionState
{
    std::uint8_t unk00[0x10];
    bool         enabled;  // 10
};
struct SceneState
{
    std::uint8_t     unk000[0x1C0];
    ReflectionState* reflections;  // 1C0
};
extern SceneState* g_sceneState;  // 0x33d40a0

extern std::uint8_t  g_20d6970;          // 0x20d6970
extern const NiColor g_defaultFogColor;  // 0x331d6f0
extern std::uint32_t g_targetWidth;      // 0x333561c
extern std::uint32_t g_targetHeight;     // 0x3335620
extern NiColorA      g_waterColorScale;  // 0x3435bd8
extern float         g_20d68d0;          // 0x20d68d0
extern float         g_20d694c;          // 0x20d694c

BSFogProperty* Function14ec040(std::int32_t a_index);  // callee at 0x14ec040

class BSWaterShader : public BSShader
{
public:
    // Places in the constant table of the vertex shader.
    enum VertexConstant : std::uint32_t
    {
        kVSNormalsScroll0 = 5,
        kVSNormalsScroll1 = 6,
        kVSNormalsScale = 7,
        kVSFogParam = 8,
        kVSFogNearColor = 9,
        kVSFogFarColor = 10
    };

    // Places in the constant table of the pixel shader.
    enum PixelConstant : std::uint32_t
    {
        kPSShallowColor = 1,
        kPSDeepColor = 2,
        kPSReflectionColor = 3,
        kPSFresnelRI = 4,
        kPSBlendRadius = 5,
        kPSVarAmounts = 10,
        kPSFogParam = 11,
        kPSFogNearColor = 12,
        kPSFogFarColor = 13,
        kPSWaterParams = 19,
        kPSDepthControl = 20,
        kPSSSRParams = 21,
        kPSSSRParams2 = 22,
        kPSNormalsAmplitude = 23
    };

    void SetupMaterial(const BSShaderMaterial* a_material) override;  // compared: 0x154d700
};
