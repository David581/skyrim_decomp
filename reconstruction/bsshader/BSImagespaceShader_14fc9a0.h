// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through BSScrapArray.h; community headers).
// Code origin: original reconstruction from the pinned image listing, except the array members named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add, through reconstruction/bscore/BSScrapArray.h, from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), and BSTArray::capacity and BSTArrayBase::size, through the same header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiBoneMatrixSetterI, BSReloadShaderI, BSShader, ImageSpaceEffect, BSImagespaceShader: EXE_RTTI
// BSImagespaceShaderISDepthOfFieldBlurHCS, BSImagespaceShaderISDepthOfFieldBlurVCS, BSImagespaceShaderISParallaxMaskBlurHCS, BSImagespaceShaderISParallaxMaskBlurVCS, BSImagespaceShaderISVolumetricLightingBlurHCS, BSImagespaceShaderISVolumetricLightingBlurVCS, BSImagespaceShaderReflectionBlurHCS, BSImagespaceShaderReflectionBlurVCS: EXE_RTTI
// BSImagespaceShaderNoiseNormalmap, BSImagespaceShaderNoiseScrollAndBlend, BSImagespaceShaderWaterDisplacementNormals, BSImagespaceShaderWaterDisplacementTexOffset, BSImagespaceShaderWaterRainHeightmap, BSImagespaceShaderWaterSmoothHeightmap, BSImagespaceShaderWaterWadingHeightmap: EXE_RTTI
// BSTArray, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as labelled in the included BSScrapArray.h
// Add: SIBLING(fo4-private@1b765c70, author-permission); as labelled in the included BSScrapArray.h
// Reserve: GUESS(low); as labelled in the included BSScrapArray.h
// NiTPrimitiveArray, effectTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReloadShaders, data, SetSize, Larger, a_left, a_name, a_right, a_size, unk08, unk10, unk20, unk58, unk88, unk130, unk198: GUESS(low)
// CreateShaders, className, fileName, technique, constants, textures, outputs, unk138, computeOnly, hasComputeShader: GUESS(low); named after what the constructors store there
// kBlurComputeFile, kNoiseFile, kWaterDisplacementFile, kOutputScreenInfosConstant, kDynamicResolutionRangeConstant, kImageTexture, kDepthTexture, kOutputBuffer: GUESS(low) STANDIN
// kTexScroll0Constant, kTexScroll1Constant, kTexScroll2Constant, kNoiseScaleConstant, kTexScaleConstant, kAmplitudeConstant, kNoiseMapTexture, kTimeConstant: GUESS(low) STANDIN
// kBlendAmountConstant, kTextureOffsetConstant, kDampConstant, kRainVarsConstant, kWadingVarsConstant, kDisplacementTexture, kDisplacementSamplerTexture, kHeightTexture: GUESS(low) STANDIN
// kDepthOfFieldBlurHCSName, kDepthOfFieldBlurHCSClassName, kDepthOfFieldBlurVCSName, kDepthOfFieldBlurVCSClassName, kParallaxMaskBlurHCSName, kParallaxMaskBlurHCSClassName, kParallaxMaskBlurVCSName, kParallaxMaskBlurVCSClassName: GUESS(low) STANDIN
// kVolumetricLightingBlurHCSName, kVolumetricLightingBlurHCSClassName, kVolumetricLightingBlurVCSName, kVolumetricLightingBlurVCSClassName, kReflectionBlurHCSName, kReflectionBlurHCSClassName, kReflectionBlurVCSName, kReflectionBlurVCSClassName: GUESS(low) STANDIN
// kNoiseNormalmapName, kNoiseNormalmapClassName, kNoiseScrollAndBlendName, kNoiseScrollAndBlendClassName, kWaterDisplacementNormalsName, kWaterDisplacementNormalsClassName, kWaterDisplacementTexOffsetName, kWaterDisplacementTexOffsetClassName: GUESS(low) STANDIN
// kWaterRainHeightmapName, kWaterRainHeightmapClassName, kWaterSmoothHeightmapName, kWaterSmoothHeightmapClassName, kWaterWadingHeightmapName, kWaterWadingHeightmapClassName: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSScrapArray.h"

// The larger of two values.
template <class T>
T Larger(T a_left, T a_right)
{
    return a_left > a_right ? a_left : a_right;
}

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    void SetSize(std::uint32_t a_size);  // callee at 0x150b8f0

    T* data;                // 08
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t unk08;  // 08
};

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();
};

class BSReloadShaderI
{
public:
    virtual void ReloadShaders();
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    ~BSShader() override;

    std::uint8_t unk20[0x70];  // 20
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();

    std::uint8_t unk08[0x38];                  // 08
    NiTPrimitiveArray<void*> effectTextures;  // 40
    std::uint8_t unk58[0x30];                  // 58
    bool unk88;                                // 88
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// A shader that draws or computes one full-screen step.
class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    explicit BSImagespaceShader(const char* a_name);  // callee at 0x1564680
    ~BSImagespaceShader() override;

    void CreateShaders();  // callee at 0x1565200

    const char* className;             // 120
    const char* fileName;              // 128
    std::uint32_t unk130;              // 130
    std::uint8_t technique;            // 134
    BSTArray<const char*> unk138;      // 138
    BSTArray<const char*> constants;   // 150
    BSTArray<const char*> textures;    // 168
    BSTArray<const char*> outputs;     // 180
    void* unk198;                      // 198
    bool computeOnly;                  // 1A0
    bool hasComputeShader;             // 1A1
};
static_assert(offsetof(BSImagespaceShader, className) == 0x120, "className offset");
static_assert(offsetof(BSImagespaceShader, outputs) == 0x180, "outputs offset");
static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader size");

class BSImagespaceShaderISDepthOfFieldBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDepthOfFieldBlurHCS();
};

class BSImagespaceShaderISDepthOfFieldBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDepthOfFieldBlurVCS();
};

class BSImagespaceShaderISParallaxMaskBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISParallaxMaskBlurHCS();
};

class BSImagespaceShaderISParallaxMaskBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISParallaxMaskBlurVCS();
};

class BSImagespaceShaderISVolumetricLightingBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISVolumetricLightingBlurHCS();
};

class BSImagespaceShaderISVolumetricLightingBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISVolumetricLightingBlurVCS();
};

class BSImagespaceShaderReflectionBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionBlurHCS();
};

class BSImagespaceShaderReflectionBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionBlurVCS();
};

class BSImagespaceShaderNoiseNormalmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderNoiseNormalmap();
};

class BSImagespaceShaderNoiseScrollAndBlend : public BSImagespaceShader
{
public:
    BSImagespaceShaderNoiseScrollAndBlend();
};

class BSImagespaceShaderWaterDisplacementNormals : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterDisplacementNormals();
};

class BSImagespaceShaderWaterDisplacementTexOffset : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterDisplacementTexOffset();
};

class BSImagespaceShaderWaterRainHeightmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterRainHeightmap();
};

class BSImagespaceShaderWaterSmoothHeightmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterSmoothHeightmap();
};

class BSImagespaceShaderWaterWadingHeightmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterWadingHeightmap();
};

// Shader files, and the constants, textures and outputs the shaders ask for by name.
extern const char kBlurComputeFile[];
extern const char kNoiseFile[];
extern const char kWaterDisplacementFile[];
extern const char kOutputScreenInfosConstant[];
extern const char kDynamicResolutionRangeConstant[];
extern const char kImageTexture[];
extern const char kDepthTexture[];
extern const char kOutputBuffer[];
extern const char kTexScroll0Constant[];
extern const char kTexScroll1Constant[];
extern const char kTexScroll2Constant[];
extern const char kNoiseScaleConstant[];
extern const char kTexScaleConstant[];
extern const char kAmplitudeConstant[];
extern const char kNoiseMapTexture[];
extern const char kTimeConstant[];
extern const char kBlendAmountConstant[];
extern const char kTextureOffsetConstant[];
extern const char kDampConstant[];
extern const char kRainVarsConstant[];
extern const char kWadingVarsConstant[];
extern const char kDisplacementTexture[];
extern const char kDisplacementSamplerTexture[];
extern const char kHeightTexture[];

// The name and the class name of each shader.
extern const char kDepthOfFieldBlurHCSName[];
extern const char kDepthOfFieldBlurHCSClassName[];
extern const char kDepthOfFieldBlurVCSName[];
extern const char kDepthOfFieldBlurVCSClassName[];
extern const char kParallaxMaskBlurHCSName[];
extern const char kParallaxMaskBlurHCSClassName[];
extern const char kParallaxMaskBlurVCSName[];
extern const char kParallaxMaskBlurVCSClassName[];
extern const char kVolumetricLightingBlurHCSName[];
extern const char kVolumetricLightingBlurHCSClassName[];
extern const char kVolumetricLightingBlurVCSName[];
extern const char kVolumetricLightingBlurVCSClassName[];
extern const char kReflectionBlurHCSName[];
extern const char kReflectionBlurHCSClassName[];
extern const char kReflectionBlurVCSName[];
extern const char kReflectionBlurVCSClassName[];
extern const char kNoiseNormalmapName[];
extern const char kNoiseNormalmapClassName[];
extern const char kNoiseScrollAndBlendName[];
extern const char kNoiseScrollAndBlendClassName[];
extern const char kWaterDisplacementNormalsName[];
extern const char kWaterDisplacementNormalsClassName[];
extern const char kWaterDisplacementTexOffsetName[];
extern const char kWaterDisplacementTexOffsetClassName[];
extern const char kWaterRainHeightmapName[];
extern const char kWaterRainHeightmapClassName[];
extern const char kWaterSmoothHeightmapName[];
extern const char kWaterSmoothHeightmapClassName[];
extern const char kWaterWadingHeightmapName[];
extern const char kWaterWadingHeightmapClassName[];
