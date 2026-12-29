// Source exposure: mixed (community headers; the executable's run-time type information and strings; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDistantTreeShader: EXE_RTTI
// BSDistantTreeShader::SetupTechnique: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSShader declares the function in slot 02
// rendererTexture, resourceView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyNiColorAToFloat, NiPoint3, NiColor, NiColorA, BSFogProperty, nearColor, farColor, nearDistance, farDistance, power, clamp, NiDirectionalLight, ambient, diffuse, worldDir, effectColor, BSLight, light, ShadowSceneNode, sunLight, NiSourceTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// VertexConstant and PixelConstant value names: OBSERVED; after the constant names in the executable
// g_earlyZDisabled: GUESS(low); the flag the ToggleEarlyZ console command flips, which reports early Z as off while it is set
// NiPoint3::Unitize, GetAmbientColor, GetDiffuseColor, GetWorldDirection, BeginTechnique, GetShaderTechnique, SetConstant, SetTexture, SetTextureAddressMode, RendererShadowState, VertexShader, PixelShader, ConstantGroup, constantGroups, constantTable, DeviceContext, MappedBuffer, Texture, GetResourceView, Function14ec040, Function158dd00, Function158dd10, slot names, technique names, other g_* globals, unk*, unrecovered*: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/ConstantGroup.h"

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    // Scales the vector to length one; a vector too short for that becomes zero.
    float Unitize()
    {
        float length = sqrtf(x * x + y * y + z * z);
        if (length > 1e-6f) {
            const float inverse = 1.0f / length;
            x *= inverse;
            y *= inverse;
            z *= inverse;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            length = 0.0f;
        }
        return length;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct NiColorA
{
    NiColorA(float a_red, float a_green, float a_blue, float a_alpha) : red(a_red), green(a_green), blue(a_blue), alpha(a_alpha) {}
    NiColorA(const NiColor& a_color, float a_alpha) : red(a_color.red), green(a_color.green), blue(a_color.blue), alpha(a_alpha) {}

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

void CopyNiColorAToFloat(float* a_destination, const NiColorA* a_source);  // callee at 0x10193a0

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

class NiDirectionalLight
{
public:
    NiColor GetAmbientColor() const { return ambient; }
    NiColor GetDiffuseColor() const { return diffuse; }
    const NiPoint3& GetWorldDirection() const { return worldDir; }

    std::uint8_t unk000[0x110];  // 000
    NiColor      ambient;        // 110
    NiColor      diffuse;        // 11C
    std::uint8_t unk128[0x18];   // 128
    NiPoint3     worldDir;       // 140
    NiColor      effectColor;    // 14C
};
static_assert(offsetof(NiDirectionalLight, worldDir) == 0x140, "worldDir offset");
static_assert(sizeof(NiDirectionalLight) == 0x158, "NiDirectionalLight size");

struct BSLight
{
    std::uint8_t        unk00[0x48];  // 00
    NiDirectionalLight* light;        // 48
};
struct ShadowSceneNode
{
    std::uint8_t unk000[0x200];  // 000
    BSLight*     sunLight;       // 200
};
extern ShadowSceneNode* g_shadowSceneNode;  // 0x20d68b0

struct ID3D11ShaderResourceView;
struct Texture
{
    std::uint8_t              unk00[0x10];   // 00
    ID3D11ShaderResourceView* resourceView;  // 10
};
struct NiSourceTexture
{
    ID3D11ShaderResourceView* GetResourceView() const { return rendererTexture ? rendererTexture->resourceView : nullptr; }

    std::uint8_t unk00[0x48];      // 00
    Texture*     rendererTexture;  // 48
};
extern NiSourceTexture* g_distantTreeTexture;  // 0x3486718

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

extern bool           g_earlyZDisabled;        // 0x3336405
extern std::uint8_t   g_20d6970;               // 0x20d6970
extern const NiColorA g_opaqueBlack;           // 0x20ceee0
extern float          g_20d694c;               // 0x20d694c

BSFogProperty* Function14ec040(std::int32_t a_index);           // callee at 0x14ec040
std::uint32_t  Function158dd00(std::uint32_t a_technique);      // callee at 0x158dd00
std::uint32_t  Function158dd10(std::uint32_t a_technique);      // callee at 0x158dd10

class BSDistantTreeShader : public BSShader
{
public:
    // Places in the constant table of the vertex shader.
    enum VertexConstant : std::uint32_t
    {
        kVSFogParam = 4,
        kVSFogNearColor = 5,
        kVSFogFarColor = 6,
        kVSDiffuseDir = 7
    };

    // Places in the constant table of the pixel shader.
    enum PixelConstant : std::uint32_t
    {
        kPSDiffuseColor = 0,
        kPSAmbientColor = 1
    };

    bool BeginTechnique(std::uint32_t a_vertexTechnique, std::uint32_t a_pixelTechnique, bool a_skipPixelShader);  // callee at 0x1579120

    bool SetupTechnique(std::uint32_t a_technique) override;  // compared: 0x1558fd0
};
static_assert(sizeof(BSDistantTreeShader) == 0x90, "BSDistantTreeShader size");
