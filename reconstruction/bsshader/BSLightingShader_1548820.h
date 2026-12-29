// Source exposure: mixed (community headers; the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; the FNV, F3 and F4 siblings are cited only as resemblance notes and nothing was adapted from them).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSLightingShader, BSLightingShaderMaterialBase, BSLightingShaderMaterialEnvmap, BSLightingShaderMaterialEye, BSLightingShaderMaterialGlowmap, BSLightingShaderMaterialParallax, BSLightingShaderMaterialParallaxOcc, BSLightingShaderMaterialFacegen, BSLightingShaderMaterialFacegenTint, BSLightingShaderMaterialLandscape, BSLightingShaderMaterialLODLandscape, BSLightingShaderMaterialSnow, BSLightingShaderMaterialMultiLayerParallax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiColor, NiColorA, NiPoint2, NiPoint3, NiPointer, NiSourceTexture, rendererTexture, ImageSpaceTexture, texture, renderTarget, filterMode, clampMode, isAcquired, Setting, Setting::Data, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial, BSShaderMaterial::Feature, kNone, kDefault, kEnvironmentMap, kGlowMap, kParallax, kFaceGen, kFaceGenRGBTint, kHairTint, kParallaxOcc, kMultiTexLand, kLODLand, kUnknown, kMultilayerParallax, kTreeAnim, kMultiIndexTriShapeSnow, kLODObjectsHD, kEye, kCloud, kLODLandNoise, kMultiTexLandLODBlend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the unsigned underlying type follows the image
// texCoordOffset, texCoordScale, hashKey, specularColor, diffuseTexture, diffuseRenderTargetSourceIndex, normalTexture, rimSoftLightingTexture, specularBackLightingTexture, textureClampMode, textureSet, materialAlpha, refractionPower, specularPower, specularColorScale, subSurfaceLightRolloff, rimLightPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// envTexture, envMaskTexture, envMapScale, eyeCenter, glowTexture, heightTexture, parallaxOccMaxPasses, parallaxOccScale, tintTexture, detailTexture, subsurfaceTexture, tintColor, sparkleParams, layerTexture, parallaxLayerThickness, parallaxRefractionScale, parallaxInnerLayerUScale, parallaxInnerLayerVScale, envmapScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// numLandscapeTextures, landscapeDiffuseTexture, landscapeNormalTexture, terrainOverlayTexture, terrainNoiseTexture, landBlendParams, textureIsSnow, textureIsSpecPower, terrainTexOffsetX, terrainTexOffsetY, terrainTexFade, parentDiffuseTexture, parentNormalTexture, landscapeNoiseTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics::ConstantGroup, BSGraphics::VertexShader, BSGraphics::PixelShader, constantBuffers, constantTable, byteCodeSize, shaderDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics::TextureAddressMode, kClampSClampT, kClampSWrapT, kWrapSClampT, kWrapSWrapT, BSGraphics::TextureFilterMode, kNearest, kBilinear, kTrilinear, kAnisotropic, kCompBilinear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShader::SetupMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSLightingShader overrides it
// BSLightingShader::TechniqueFlag, kModelSpaceNormals, kSpecular, kSoftLighting, kRimLighting, kBackLighting, kAmbientSpecular, kSnow, kCharacterLight, currentRawTechnique, skyColor0, cloudLightRadius, iblUp: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// textureSetLock, BSLightingShader::SetupTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// MappedBuffer, DeviceContext, RendererTexture, resourceView, RenderTarget, Renderer, renderTargets, RendererShadowState, updateFlags, textureModified, samplerModified, textureAddressMode, textureFilterMode, textures, refCount: GUESS(low)
// VertexConstant, PixelConstant, kVS*, kPS*: GUESS(low); named after the material members the function writes to them
// SetupEnvmapTexture, SetupEnvmapMaskTexture, Function15550b0, skyLightScale, g_*, unk*: GUESS(low); purposes inferred from this function
// Adapted bodies: none known. The origin check reports NiColor::operator*= and ConstantGroup::Map, both short helpers, as similar to the sibling bodies below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:42 resembles NiColor::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:439 resembles NiColor::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:73 resembles NiColor::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:507 resembles ConstantGroup::Map (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/DeviceContext.h"

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiColor
{
    NiColor& operator*=(float a_scale)
    {
        red *= a_scale;
        green *= a_scale;
        blue *= a_scale;
        return *this;
    }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct NiColorA
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

namespace BSGraphics
{
    enum TextureAddressMode : std::uint32_t
    {
        kClampSClampT = 0,
        kClampSWrapT = 1,
        kWrapSClampT = 2,
        kWrapSWrapT = 3
    };

    enum TextureFilterMode : std::uint32_t
    {
        kNearest = 0,
        kBilinear = 1,
        kTrilinear = 2,
        kAnisotropic = 3,
        kCompBilinear = 4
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

        // Finds a shader constant by its index in the shader's table, which holds the place of each constant counted in floats.
        template <class T = float>
        T* GetConstant(const std::uint8_t* a_constantTable, std::uint32_t a_index) const
        {
            return static_cast<T*>(static_cast<void*>(&data[a_constantTable[a_index]]));
        }

        void*  buffer;  // 00
        float* data;    // 08
    };

    struct VertexShader
    {
        std::uint32_t id;                  // 00
        void*         shader;              // 08
        std::uint32_t byteCodeSize;        // 10
        ConstantGroup constantBuffers[3];  // 18
        std::uint64_t shaderDesc;          // 48
        std::uint8_t  constantTable[20];   // 50
    };
    static_assert(offsetof(VertexShader, constantTable) == 0x50, "vertex constantTable offset");

    struct PixelShader
    {
        std::uint32_t id;                  // 00
        void*         shader;              // 08
        ConstantGroup constantBuffers[3];  // 10
        std::uint8_t  constantTable[64];   // 40
    };
    static_assert(offsetof(PixelShader, constantTable) == 0x40, "pixel constantTable offset");
}
extern BSGraphics::VertexShader* g_currentVertexShader;  // 0x20cff48
extern BSGraphics::PixelShader*  g_currentPixelShader;   // 0x20cff50

struct RendererTexture
{
    std::uint8_t unk00[0x10];   // 00
    void*        resourceView;  // 10
};

class NiSourceTexture
{
public:
    void* GetResourceView() const
    {
        const RendererTexture* const texture = rendererTexture;
        return texture ? texture->resourceView : nullptr;
    }

    std::uint8_t     unk00[0x48];      // 00
    RendererTexture* rendererTexture;  // 48
};
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "rendererTexture offset");

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

struct RenderTarget
{
    void* texture;           // 00
    void* textureCopy;       // 08
    void* renderTargetView;  // 10
    void* resourceView;      // 18
    void* resourceViewCopy;  // 20
    void* accessView;        // 28
};
struct Renderer
{
    std::uint8_t unk0000[0xA58];      // 0000
    RenderTarget renderTargets[114];  // 0A58
};
static_assert(offsetof(Renderer, renderTargets) == 0xA58, "renderTargets offset");
extern Renderer g_renderer;  // 0x3331f40

struct RendererShadowState
{
    // Puts a resource view in a pixel shader slot and marks the slot as changed.
    void SetResourceView(std::uint32_t a_slot, void* a_view)
    {
        if (textures[a_slot] != a_view) {
            textures[a_slot] = a_view;
            textureModified |= 1 << a_slot;
        }
    }

    // Puts a texture in a pixel shader slot.
    void SetTexture(std::uint32_t a_slot, const NiSourceTexture* a_texture) { SetResourceView(a_slot, a_texture->GetResourceView()); }

    // Sets how a slot treats coordinates outside the texture and marks its sampler as changed.
    void SetTextureAddressMode(std::uint32_t a_slot, std::uint32_t a_mode)
    {
        if (textureAddressMode[a_slot] != a_mode) {
            textureAddressMode[a_slot] = a_mode;
            samplerModified |= 1 << a_slot;
        }
    }

    // Puts a texture in a pixel shader slot together with how the slot treats coordinates outside it.
    void SetTexture(const std::uint32_t& a_slot, const NiSourceTexture* a_texture, std::uint32_t a_mode)
    {
        SetTexture(a_slot, a_texture);
        SetTextureAddressMode(a_slot, a_mode);
    }

    // Sets how a slot filters its texture and marks its sampler as changed.
    void SetTextureFilterMode(const std::uint32_t& a_slot, std::uint32_t a_mode)
    {
        if (textureFilterMode[a_slot] != a_mode) {
            textureFilterMode[a_slot] = a_mode;
            samplerModified |= 1 << a_slot;
        }
    }

    std::uint32_t updateFlags;             // 000
    std::int32_t  textureModified;         // 004
    std::int32_t  samplerModified;         // 008
    std::uint8_t  unk00C[0xB0];            // 00C
    std::uint32_t textureAddressMode[16];  // 0BC
    std::uint32_t textureFilterMode[16];   // 0FC
    std::uint8_t  unk13C[0x4];             // 13C
    void*         textures[16];            // 140
};
static_assert(offsetof(RendererShadowState, textures) == 0x140, "textures offset");
extern RendererShadowState g_shadowState;  // 0x20cfc00

// A named engine setting.
class Setting
{
public:
    union Data
    {
        bool          b;
        float         f;
        std::int32_t  i;
        const char*   s;
        std::uint32_t u;
    };

    virtual ~Setting();  // 00

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
extern Setting g_snowMaskSetting;               // 0x20d8da0, whether snow is masked
extern Setting g_landscapeNormalTilingSetting;  // 0x20d8e48, how many times the landscape normals repeat
extern Setting g_snowRimIntensitySetting;       // 0x20d8de8
extern Setting g_snowRimGeometryPowerSetting;   // 0x20d8e00
extern Setting g_snowRimNormalPowerSetting;     // 0x20d8e18
extern Setting g_snowRimSwitchSetting;          // 0x20d8e30

// A texture or render target of the image space effects.
class ImageSpaceTexture
{
public:
    std::int32_t Function15550b0();  // callee at 0x15550b0, gives the number of the render target

    NiPointer<NiSourceTexture> texture;       // 00
    std::int32_t               renderTarget;  // 08
    std::uint32_t              unk0C;         // 0C
    std::uint32_t              filterMode;    // 10
    std::uint32_t              clampMode;     // 14
    bool                       isAcquired;    // 18
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");
extern ImageSpaceTexture g_adaptedLightTexture;  // 0x20d7608, the brightness the image is adapted to

extern bool          g_terrainFadeSwitch;              // 0x20d681e
extern bool          g_characterLightEnabled;          // 0x20d68f6
extern NiColorA      g_ambientSpecular;                // 0x20d69ac
extern NiColorA      g_characterLight;                 // 0x20d69bc
extern std::uint32_t g_textureTransformCurrentBuffer;  // 0x20d69d0

class BSShaderMaterial
{
public:
    // The kind of surface a material or technique is for. The switch over it treats it as unsigned.
    enum class Feature : std::uint32_t
    {
        kNone = 0xFFFFFFFF,
        kDefault = 0,
        kEnvironmentMap = 1,
        kGlowMap = 2,
        kParallax = 3,
        kFaceGen = 4,
        kFaceGenRGBTint = 5,
        kHairTint = 6,
        kParallaxOcc = 7,
        kMultiTexLand = 8,
        kLODLand = 9,
        kUnknown = 10,
        kMultilayerParallax = 11,
        kTreeAnim = 12,
        kMultiIndexTriShapeSnow = 14,
        kLODObjectsHD = 15,
        kEye = 16,
        kCloud = 17,
        kLODLandNoise = 18,
        kMultiTexLandLODBlend = 19
    };

    virtual ~BSShaderMaterial();

    std::uint32_t refCount;           // 08
    NiPoint2      texCoordOffset[2];  // 0C
    NiPoint2      texCoordScale[2];   // 1C
    std::uint32_t hashKey;            // 2C
    std::uint32_t unk30;              // 30
    std::uint32_t unk34;              // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    NiColor                    specularColor;                   // 38
    NiPointer<NiSourceTexture> diffuseTexture;                  // 48
    std::int32_t               diffuseRenderTargetSourceIndex;  // 50
    NiPointer<NiSourceTexture> normalTexture;                   // 58
    NiPointer<NiSourceTexture> rimSoftLightingTexture;          // 60
    NiPointer<NiSourceTexture> specularBackLightingTexture;     // 68
    std::int32_t               textureClampMode;                // 70
    void*                      textureSet;                      // 78
    float                      materialAlpha;                   // 80
    float                      refractionPower;                 // 84
    float                      specularPower;                   // 88
    float                      specularColorScale;              // 8C
    float                      subSurfaceLightRolloff;          // 90
    float                      rimLightPower;                   // 94
    std::uint32_t              textureSetLock;                  // 98
};
static_assert(offsetof(BSLightingShaderMaterialBase, specularColorScale) == 0x8C, "specularColorScale offset");
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialEnvmap : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float                      envMapScale;     // B0
};
static_assert(sizeof(BSLightingShaderMaterialEnvmap) == 0xB8, "BSLightingShaderMaterialEnvmap size");

class BSLightingShaderMaterialEye : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float                      envMapScale;     // B0
    NiPoint3                   eyeCenter[2];    // B4
};
static_assert(sizeof(BSLightingShaderMaterialEye) == 0xD0, "BSLightingShaderMaterialEye size");

class BSLightingShaderMaterialGlowmap : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> glowTexture;  // A0
};

class BSLightingShaderMaterialParallax : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> heightTexture;  // A0
};

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> heightTexture;         // A0
    float                      parallaxOccMaxPasses;  // A8
    float                      parallaxOccScale;      // AC
};

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> tintTexture;        // A0
    NiPointer<NiSourceTexture> detailTexture;      // A8
    NiPointer<NiSourceTexture> subsurfaceTexture;  // B0
};

class BSLightingShaderMaterialFacegenTint : public BSLightingShaderMaterialBase
{
public:
    NiColor tintColor;  // A0
};

class BSLightingShaderMaterialLandscape : public BSLightingShaderMaterialBase
{
public:
    std::uint32_t              numLandscapeTextures;        // A0
    NiPointer<NiSourceTexture> landscapeDiffuseTexture[5];  // A8
    NiPointer<NiSourceTexture> landscapeNormalTexture[5];   // D0
    NiPointer<NiSourceTexture> terrainOverlayTexture;       // F8
    NiPointer<NiSourceTexture> terrainNoiseTexture;         // 100
    NiColorA                   landBlendParams;             // 108
    float                      textureIsSnow[6];            // 118
    float                      textureIsSpecPower[6];       // 130
    float                      terrainTexOffsetX;           // 148
    float                      terrainTexOffsetY;           // 14C
    float                      terrainTexFade;              // 150
};
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureIsSnow) == 0x118, "textureIsSnow offset");
static_assert(sizeof(BSLightingShaderMaterialLandscape) == 0x158, "BSLightingShaderMaterialLandscape size");

class BSLightingShaderMaterialLODLandscape : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> parentDiffuseTexture;   // A0
    NiPointer<NiSourceTexture> parentNormalTexture;    // A8
    NiPointer<NiSourceTexture> landscapeNoiseTexture;  // B0
    float                      terrainTexOffsetX;      // B8
    float                      terrainTexOffsetY;      // BC
    float                      terrainTexFade;         // C0
};
static_assert(sizeof(BSLightingShaderMaterialLODLandscape) == 0xC8, "BSLightingShaderMaterialLODLandscape size");

class BSLightingShaderMaterialSnow : public BSLightingShaderMaterialBase
{
public:
    NiColorA sparkleParams;  // A0
};

class BSLightingShaderMaterialMultiLayerParallax : public BSLightingShaderMaterialBase
{
public:
    NiPointer<NiSourceTexture> layerTexture;              // A0
    NiPointer<NiSourceTexture> envTexture;                // A8
    NiPointer<NiSourceTexture> envMaskTexture;            // B0
    float                      parallaxLayerThickness;    // B8
    float                      parallaxRefractionScale;   // BC
    float                      parallaxInnerLayerUScale;  // C0
    float                      parallaxInnerLayerVScale;  // C4
    float                      envmapScale;               // C8
};
static_assert(sizeof(BSLightingShaderMaterialMultiLayerParallax) == 0xD0, "BSLightingShaderMaterialMultiLayerParallax size");

class BSLightingShader : public BSShader
{
public:
    // Single bits of the raw technique.
    enum TechniqueFlag : std::uint32_t
    {
        kModelSpaceNormals = 1 << 2,
        kSpecular = 1 << 9,
        kSoftLighting = 1 << 10,
        kRimLighting = 1 << 11,
        kBackLighting = 1 << 12,
        kAmbientSpecular = 1 << 17,
        kSnow = 1 << 21,
        kCharacterLight = 1 << 22
    };

    // Places in the constant table of the vertex shader.
    enum VertexConstant : std::uint32_t
    {
        kVSFirstEyeCenter = 9,
        kVSSecondEyeCenter = 10,
        kVSTextureTransform = 11
    };

    // Places in the constant table of the pixel shader.
    enum PixelConstant : std::uint32_t
    {
        kPSAmbientSpecular = 6,
        kPSEnvironmentMap = 21,
        kPSParallaxOcclusion = 22,
        kPSTintColor = 23,
        kPSTerrainTexture = 24,
        kPSSpecularColor = 25,
        kPSSparkle = 26,
        kPSLayerParallax = 27,
        kPSSoftRimLight = 28,
        kPSSkyLight = 29,
        kPSLandscapeSnowFirst = 30,
        kPSLandscapeSnowLast = 31,
        kPSLandscapeSpecularFirst = 32,
        kPSLandscapeSpecularLast = 33,
        kPSSnowRimLight = 34,
        kPSCharacterLight = 35
    };

    void SetupMaterial(const BSShaderMaterial* a_material) override;  // compared: 0x1548820

    static void SetupTexture(std::uint32_t a_slot, const NiSourceTexture* a_texture, const BSLightingShaderMaterialBase* a_material);  // callee at 0x154c9a0
    static void SetupEnvmapTexture(const NiSourceTexture* a_texture, const BSLightingShaderMaterialBase* a_material);                      // callee at 0x154cbf0
    static void SetupEnvmapMaskTexture(const NiSourceTexture* a_texture, const BSLightingShaderMaterialBase* a_material, bool a_specular);  // callee at 0x154cc50

    std::uint32_t unk90;                    // 90
    std::uint32_t currentRawTechnique;      // 94
    std::uint64_t unk98;                    // 98
    std::uint64_t unkA0[5];                 // A0
    std::uint32_t unkC8;                    // C8
    float         skyLightScale;            // CC
    NiColorA      skyColor0;                // D0
    NiColorA      cloudLightRadius;         // E0, the radius in three parts and its fade in the last
    bool          iblUp;                    // F0
};
static_assert(offsetof(BSLightingShader, iblUp) == 0xF0, "iblUp offset");
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
