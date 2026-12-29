// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; executable strings; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSUtilityShader, BSUtilityShader::SetupTechnique, NiCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, BSShadowDirectionalLight, startSplitDistances, endSplitDistances, ShadowSceneNode, sunShadowDirLight, shadowMapCount, NiFrustum, viewFrustum, currentTechnique, currentTechniqueMask: CRASHLOGGER_PDB(59818@2026.10.24)
// g_poissonRadiusScale, g_focusFadeStart, g_maxFocusShadowMapDistance: OBSERVED; after the setting names in the executable
// RendererShadowState, VertexShader, PixelShader, ConstantGroup, constantTable, BeginTechnique, Function158ea10, ReduceUtilityTechnique, DeviceContext, MappedBuffer, RenderTargetManager, GetWidth, GetHeight, GetMainDepthStencil, Renderer, DepthStencilTexture, FocusLight, FocusLightArray, InverseTargetSize, SplitDistances, ShaderColor, WorldOffset, Technique value names, g_* globals, unk*, unrecovered*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/ConstantGroup.h"

struct VertexShader
{
    ConstantGroup* GetConstantGroup(std::uint32_t a_index) { return &constantGroups[a_index]; }

    std::uint8_t  unk00[0x18];
    ConstantGroup constantGroups[3];    // 18
    std::uint8_t  unk48[0x08];
    std::uint8_t  constantTable[0x14];  // 50
};
struct PixelShader
{
    ConstantGroup* GetConstantGroup(std::uint32_t a_index) { return &constantGroups[a_index]; }

    std::uint8_t  unk00[0x10];
    ConstantGroup constantGroups[3];    // 10
    std::uint8_t  constantTable[0x40];  // 40
};
extern VertexShader* g_currentVertexShader;  // 0x20cff48
extern PixelShader*  g_currentPixelShader;   // 0x20cff50

struct NiFrustum
{
    float left;       // 00
    float right;      // 04
    float top;        // 08
    float bottom;     // 0C
    float nearPlane;  // 10
    float farPlane;   // 14
    bool  ortho;      // 18
};

class NiCamera
{
public:
    std::uint8_t unk000[0x150];  // 000
    NiFrustum    viewFrustum;    // 150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");

class BSShadowDirectionalLight
{
public:
    std::uint8_t  unk000[0x140];      // 000
    std::uint32_t shadowMapCount;     // 140
    std::uint8_t  unk144[0x454];      // 144
    float         startSplitDistances[3];  // 598
    float         endSplitDistances[3];  // 5A4
};
static_assert(offsetof(BSShadowDirectionalLight, startSplitDistances) == 0x598, "startSplitDistances offset");
static_assert(offsetof(BSShadowDirectionalLight, endSplitDistances) == 0x5A4, "endSplitDistances offset");

struct ShadowSceneNode
{
    std::uint8_t   unk000[0x210];      // 000
    BSShadowDirectionalLight* sunShadowDirLight;  // 210
};
extern ShadowSceneNode* g_shadowSceneNode;  // 0x20d68b0
extern NiCamera*        g_shadowCamera;     // 0x33d3d28

struct FocusLight
{
    float         sqrDistance;  // 00
    std::uint32_t unk04[3];     // 04
};
struct FocusLightArray
{
    FocusLight*   entries;   // 00
    std::uint64_t unk08;     // 08
    std::uint32_t size;      // 10
};
extern FocusLightArray g_focusLights;  // 0x33d3e80

struct ID3D11ShaderResourceView;
struct DepthStencilTexture
{
    std::uint8_t unk00[0x88];  // 00
    ID3D11ShaderResourceView* depthView;    // 88
    ID3D11ShaderResourceView* stencilView;  // 90
};
static_assert(sizeof(DepthStencilTexture) == 0x98, "DepthStencilTexture size");

struct Renderer
{
    ID3D11ShaderResourceView* GetDepthView(std::int32_t a_target) const { return a_target == -1 ? nullptr : depthStencils[a_target].depthView; }
    ID3D11ShaderResourceView* GetStencilView(std::int32_t a_target) const { return a_target == -1 ? nullptr : depthStencils[a_target].stencilView; }

    std::uint8_t        unk0000[0x32];     // 0000
    bool                texturesChanged;   // 0032
    std::uint8_t        unk0033[0x1FE5];   // 0033
    DepthStencilTexture depthStencils[12]; // 2018
};
static_assert(offsetof(Renderer, depthStencils) == 0x2018, "depthStencils offset");
extern Renderer g_renderer;  // 0x3331f40

class RenderTargetManager
{
public:
    std::uint32_t GetWidth();              // callee at 0x10154e0
    std::uint32_t GetHeight();             // callee at 0x1015520
    std::int32_t  GetMainDepthStencil();   // callee at 0x1015790
};
extern RenderTargetManager g_renderTargetManager;  // 0x3335600

struct RendererShadowState
{
    std::uint32_t updateFlags;             // 000
    std::uint32_t textureModified;         // 004
    std::uint32_t samplerModified;         // 008
    std::uint8_t  unrecovered00C[0x7C];    // 00C
    std::uint32_t depthMode;               // 088
    std::uint32_t previousDepthMode;       // 08C
    std::uint8_t  unrecovered090[0x10];    // 090
    std::uint32_t depthBias;               // 0A0
    std::uint32_t alphaTestMode;           // 0A4
    std::uint32_t blendMode;               // 0A8
    std::uint8_t  unrecovered0AC[0x8];     // 0AC
    bool          alphaTest;               // 0B4
    std::uint8_t  unrecovered0B5[0x7];     // 0B5
    std::uint32_t textureAddressMode[16];  // 0BC
    std::uint32_t textureFilterMode[16];   // 0FC
    std::uint8_t  unrecovered13C[0x4];     // 13C
    ID3D11ShaderResourceView* textures[16];  // 140
};
static_assert(offsetof(RendererShadowState, blendMode) == 0xA8, "blendMode offset");
static_assert(offsetof(RendererShadowState, alphaTest) == 0xB4, "alphaTest offset");
static_assert(offsetof(RendererShadowState, textures) == 0x140, "textures offset");
extern RendererShadowState g_shadowState;  // 0x20cfc00

// Inverse size of the main render target.
struct InverseTargetSize
{
    float         width;   // 00
    float         height;  // 04
    std::uint64_t unk08;   // 08
};

// One constant register of split distances.
struct SplitDistances
{
    float distance[4];
};

struct ShaderColor
{
    float r;
    float g;
    float b;
    float a;
};
// A named engine setting.
struct Setting
{
    float GetFloat() const { return value; }

    void*       vtable;  // 00
    float       value;   // 08
    const char* name;    // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
struct WorldOffset
{
    float x;
    float y;
};

extern const std::uint32_t g_1b49710;       // 0x1b49710
extern const float   g_splitLambda;         // 0x1b4e100
extern WorldOffset   g_20cff5c;             // 0x20cff5c
extern bool          g_20d6810;             // 0x20d6810
extern bool          g_overdrawColors;      // 0x20d6811
extern std::uint32_t g_shadowFilterType;  // 0x20d6844
extern ShaderColor   g_20d68e4;             // 0x20d68e4
extern Setting       g_poissonRadiusScale;  // 0x20d9148
extern Setting       g_focusFadeStart;      // 0x20d9178
extern Setting       g_maxFocusShadowMapDistance; // 0x20d9190
extern float         g_20d9658;             // 0x20d9658
extern float         g_20d965c;             // 0x20d965c
extern float         g_lodDepthLimit;       // 0x34869a8
extern float         g_shadowMapSize;  // 0x34869b4
extern std::uint32_t g_shadowMapResolution;  // 0x34869c0

std::uint32_t ReduceUtilityTechnique(std::uint32_t a_technique);  // callee at 0x158e990
std::uint32_t Function158ea10(std::uint32_t a_technique);         // callee at 0x158ea10

class BSUtilityShader : public BSShader
{
public:
    enum Technique : std::uint32_t
    {
        kAlphaTest = 1 << 7,
        kNormals = 1 << 8,
        kDepthOnly = 1 << 13,
        kLocalMap = 1 << 14,
        kFade = 1 << 16,
        kSplitDistances = 1 << 18,
        kEffectTexture = 1 << 20,
        kDirectionalShadow = 1 << 21,
        kShadow = 15 << 21,
        kEmittance = 1 << 29
    };

    bool BeginTechnique(std::uint32_t a_vertexTechnique, std::uint32_t a_pixelTechnique, bool a_skipPixelShader);  // callee at 0x1579120

    bool SetupTechnique(std::uint32_t a_technique) override;  // compared: 0x1566710

    std::uint32_t currentTechnique;      // 90
    std::uint32_t currentTechniqueMask;  // 94
};
static_assert(sizeof(BSUtilityShader) == 0x98, "BSUtilityShader size");
