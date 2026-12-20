// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderMaterial, BSEffectShaderMaterial::~BSEffectShaderMaterial, BSShaderMaterial, NiColorA, NiPointer, NiSourceTexture, BSFixedString,
// falloffStartAngle, falloffStopAngle, falloffStartOpacity, falloffStopOpacity, baseColor, sourceTexture, greyscaleTexture, softFalloffDepth,
// baseColorScale, sourceTexturePath, greyscaleTexturePath, effectClampMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEffectShaderMaterial::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderMaterial, NiColorA, NiPointer, NiSourceTexture, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial::BSShaderMaterial: GUESS(low); the callee at 0x15745b0 is called on the base
// g_defaultTexture, g_defaultBaseColor, unk81, unknown08, refCount, _data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSShaderMaterial
{
public:
    BSShaderMaterial();  // external
    virtual ~BSShaderMaterial();  // 00

    std::uint8_t unknown08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

class NiSourceTexture
{
public:
    virtual ~NiSourceTexture();  // 00

    void IncRefCount()
    {
        // atomically adds one reference to the texture
        _InterlockedIncrement(&refCount);
    }

    long          refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& a_other) :
        _ptr(a_other._ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    T* _ptr;  // 00
};

class BSFixedString
{
public:
    BSFixedString() :
        _data(nullptr)
    {}

    const char* _data;  // 00
};

extern NiPointer<NiSourceTexture> g_defaultTexture;
extern const NiColorA             g_defaultBaseColor;

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    BSEffectShaderMaterial();  // compared: 0x15560a0

    float                       falloffStartAngle;    // 38
    float                       falloffStopAngle;     // 3C
    float                       falloffStartOpacity;  // 40
    float                       falloffStopOpacity;   // 44
    NiColorA                    baseColor;            // 48
    NiPointer<NiSourceTexture>  sourceTexture;        // 58
    NiPointer<NiSourceTexture>  greyscaleTexture;     // 60
    float                       softFalloffDepth;     // 68
    float                       baseColorScale;       // 6C
    BSFixedString               sourceTexturePath;    // 70
    BSFixedString               greyscaleTexturePath; // 78
    std::uint8_t                effectClampMode;      // 80
    std::uint8_t                unk81;                // 81
    std::uint8_t                pad82[6];             // 82
};
static_assert(offsetof(BSEffectShaderMaterial, baseColor) == 0x48, "BSEffectShaderMaterial::baseColor offset");
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");
