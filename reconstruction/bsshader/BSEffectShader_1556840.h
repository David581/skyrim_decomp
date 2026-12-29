// Source exposure: mixed (community headers; the executable's run-time type information and strings; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShader: EXE_RTTI
// BSEffectShader::SetupTechnique, NiCamera, NiFrustum, viewFrustum: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSShader declares the function in slot 02
// Setting, NiColor, BSFogProperty, nearColor, farColor, nearDistance, farDistance, power, clamp: CRASHLOGGER_PDB(59818@2026.10.24)
// VertexConstant and PixelConstant value names, g_filteringWaterDepthThreshold, g_filteringAlphaThreshold: OBSERVED; after the constant and setting names in the executable
// s_cameraNear, s_cameraFar: GUESS(low); the image uses both thread-local slots only here and in the shader's material setup
// BeginTechnique, currentTechnique, technique bit names, RendererShadowState, Renderer, DepthStencilTexture, GetDepthView, VertexShader, PixelShader, ConstantGroup, constantGroups, constantTable, DeviceContext, MappedBuffer, SetTexture, ClearTexture, SetTextureAddressMode, SetTextureFilterMode, Function14ec040, Function158dab0, Function158dac0, slot names, other g_* globals, unk*, unrecovered*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/ConstantGroup.h"

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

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

struct BSFogProperty
{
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

// A named engine setting.
struct Setting
{
    float GetFloat() const { return value; }

    void*       vtable;  // 00
    float       value;   // 08
    const char* name;    // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
extern Setting g_filteringWaterDepthThreshold;  // 0x20d8fc8
extern Setting g_filteringAlphaThreshold;       // 0x20d8fe0

struct NiFrustum
{
    float left;          // 00
    float right;         // 04
    float top;           // 08
    float bottom;        // 0C
    float nearDistance;  // 10
    float farDistance;   // 14
    bool  orthographic;  // 18
};
class NiCamera
{
public:
    std::uint8_t unk000[0x150];  // 000
    NiFrustum    viewFrustum;    // 150
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");
extern NiCamera* g_camera;  // 0x33d3d28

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

    std::uint8_t        unk0000[0x32];     // 0000
    bool                texturesChanged;   // 0032
    std::uint8_t        unk0033[0x1FE5];   // 0033
    DepthStencilTexture depthStencils[12]; // 2018
};
static_assert(offsetof(Renderer, depthStencils) == 0x2018, "depthStencils offset");
extern Renderer g_renderer;  // 0x3331f40

struct RendererShadowState
{
    std::uint32_t updateFlags;             // 000
    std::uint32_t textureModified;         // 004
    std::uint32_t samplerModified;         // 008
    std::uint8_t  unrecovered00C[0xB0];    // 00C
    std::uint32_t textureAddressMode[16];  // 0BC
    std::uint32_t textureFilterMode[16];   // 0FC
    std::uint8_t  unrecovered13C[0x4];     // 13C
    ID3D11ShaderResourceView* textures[16];  // 140
};
static_assert(offsetof(RendererShadowState, textures) == 0x140, "textures offset");
extern RendererShadowState g_shadowState;  // 0x20cfc00

extern std::uint8_t  g_20d6970;       // 0x20d6970
extern float         g_20d694c;       // 0x20d694c
extern std::uint32_t g_targetWidth;   // 0x333561c
extern std::uint32_t g_targetHeight;  // 0x3335620
extern std::int32_t  g_depthTarget;   // 0x333637c

BSFogProperty* Function14ec040(std::int32_t a_index);       // callee at 0x14ec040
std::uint32_t  Function158dab0(std::uint32_t a_technique);  // callee at 0x158dab0
std::uint32_t  Function158dac0(std::uint32_t a_technique);  // callee at 0x158dac0

class BSEffectShader : public BSShader
{
public:
    // Places in the constant table of the vertex shader.
    enum VertexConstant : std::uint32_t
    {
        kVSFogParam = 4,
        kVSFogNearColor = 5,
        kVSFogFarColor = 6
    };

    // Places in the constant table of the pixel shader.
    enum PixelConstant : std::uint32_t
    {
        kPSVPOSOffset = 12,
        kPSCameraData = 13,
        kPSFilteringParam = 14
    };

    bool BeginTechnique(std::uint32_t a_vertexTechnique, std::uint32_t a_pixelTechnique, bool a_skipPixelShader);  // callee at 0x1579120

    bool SetupTechnique(std::uint32_t a_technique) override;  // compared: 0x1556840

    std::uint32_t currentTechnique;  // 90
    std::uint32_t unk94;             // 94
};
static_assert(sizeof(BSEffectShader) == 0x98, "BSEffectShader size");
