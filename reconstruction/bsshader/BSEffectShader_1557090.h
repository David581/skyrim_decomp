// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiColor, NiMatrix3, NiTransform, BSShader, ShadowSceneNode, constantTable, particleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEffectShader, SetupGeometry, BSRenderPass, GetSceneLights, BSShaderProperty, BSEffectShaderProperty, BSGeometry, NiBound, modelBound, NiParticles, NiAlphaProperty, BSLight, NiLight, NiDirectionalLight, D3DXMatrixTranspose, D3DXVec3TransformCoord, effectColor: CRASHLOGGER_PDB(59818@2026.10.24)
// Function*, ConstantGroup, ConstantGroup::Map, ConstantGroup::Unmap, ConstantGroup::GetConstant, constantGroups, GetConstantGroup, ParticleData, ProjectedGeometry, textureProjection, lightingOffset, emittanceColor, EffectFadeNode, SceneState, ProjectedTextureState, DeviceContext, MappedBuffer, g_* globals, technique and flag names, slot names, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/ConstantGroup.h"

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3&) = default;
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }
    NiPoint3& operator-=(const NiPoint3& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiMatrix3
{
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        NiPoint3 result;
        result.x = entry[0][0] * a_point.x;
        result.x += entry[0][1] * a_point.y;
        result.x += entry[0][2] * a_point.z;
        result.y = entry[1][0] * a_point.x;
        result.y += entry[1][1] * a_point.y;
        result.y += entry[1][2] * a_point.z;
        result.z = entry[2][0] * a_point.x;
        result.z += entry[2][1] * a_point.y;
        result.z += entry[2][2] * a_point.z;
        return result;
    }

    float entry[3][3];
};

struct NiTransform
{
    NiPoint3 operator*(const NiPoint3& a_point) const { return (rotate * a_point) * scale + translate; }

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;  // 0
    float    radius;  // C
};

class NiObjectNET
{
public:
    virtual ~NiObjectNET();

    std::uint8_t unk08[0x28];  // 08
};

class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t unk30[0x4C];    // 030
    NiTransform  world;          // 07C
    NiTransform  previousWorld;  // 0B0
    std::uint8_t unkE4[0x2C];    // 0E4
};
static_assert(offsetof(NiAVObject, previousWorld) == 0xB0, "previousWorld offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct alignas(16) D3DXMATRIX
{
    float m[4][4];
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

class NiAlphaProperty : public NiObjectNET
{
public:
    bool GetAlphaBlending() const { return (alphaFlags & 1) != 0; }

    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32
};

class NiLight : public NiAVObject
{
public:
    NiColor ambient;       // 110
    NiColor diffuse;       // 11C
    NiPoint3 radius;       // 128
    float   fade;          // 134
    std::uint8_t unk138[0x08];
};
static_assert(sizeof(NiLight) == 0x140, "NiLight size");

class NiDirectionalLight : public NiLight
{
public:
    NiPoint3 worldDirection;  // 140
    NiColor  effectColor;     // 14C
};
static_assert(offsetof(NiDirectionalLight, effectColor) == 0x14C, "effectColor offset");

struct BSLight
{
    std::uint8_t unk00[0x14];
    float        lodDimmer;  // 14
    std::uint8_t unk18[0x30];
    NiLight*     light;      // 48
};
static_assert(offsetof(BSLight, light) == 0x48, "BSLight::light offset");

struct ParticleData
{
    std::uint8_t  unk00[0x60];
    const float*  subtextureOffsets;       // 60, four floats each
    std::uint32_t subtextureOffsetsCount;  // 68
};

class BSGeometry : public NiAVObject
{
public:
    NiBound          modelBound;     // 110
    NiAlphaProperty* alphaProperty;  // 120
    std::uint8_t     unk128[0x30];   // 128
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class NiParticles : public BSGeometry
{
public:
    ParticleData* particleData;  // 158
};
static_assert(offsetof(NiParticles, particleData) == 0x158, "particleData offset");

// A shape whose texture is projected onto it.
class ProjectedGeometry : public BSGeometry
{
public:
    std::uint8_t unk158[0x14];           // 158
    float        textureProjection[16];  // 16C
};
static_assert(offsetof(ProjectedGeometry, textureProjection) == 0x16C, "textureProjection offset");

struct EffectFadeNode
{
    std::uint8_t unk00[0x14C];
    float        unk14C;  // 14C
};

class BSShaderProperty : public NiObjectNET
{
public:
    // Tests a shader flag.
    bool HasFlag(std::uint64_t a_flag) const { return (flags & a_flag) > 0; }

    float           alpha;           // 30
    std::int32_t    unk34;           // 34
    std::uint64_t   flags;           // 38
    std::uint8_t    unk40[0x20];     // 40
    EffectFadeNode* fadeNode;        // 60
    std::uint8_t    unk68[0x20];     // 68
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    NiColor* emittanceColor;  // 88
};
static_assert(offsetof(BSEffectShaderProperty, emittanceColor) == 0x88, "emittanceColor offset");

class BSRenderPass
{
public:
    enum { kDecals = 2, kBlendedDecals = 3 };

    BSLight**        GetSceneLights() { return numLights > 0 ? sceneLights : nullptr; }  // 0x154d070
    NiAlphaProperty* GetAlphaProperty();                                                 // callee at 0x1555400

    void*             shader;            // 00
    BSShaderProperty* shaderProperty;    // 08
    BSGeometry*       geometry;          // 10
    std::uint32_t     passEnum;          // 18
    std::uint8_t      accumulationHint;  // 1C
    std::uint8_t      extraParam;        // 1D
    std::uint8_t      lodMode;           // 1E
    std::uint8_t      numLights;         // 1F
    std::uint8_t      unk20[0x18];       // 20
    BSLight**         sceneLights;       // 38
};

struct Renderer;
extern Renderer g_renderer;  // 0x3331f40

struct RendererTexture
{
    std::uint8_t unk00[0x10];
    void*        resource;  // 10
};
struct ProjectedTextureState
{
    std::uint8_t     unk00[0x48];
    RendererTexture* projectedTexture;  // 48
};
extern ProjectedTextureState* g_textureState;  // 0x33363a0

struct SceneState
{
    std::uint8_t unk00[0xE0];
    float        lightScale;  // E0
};
extern SceneState* g_sceneState;  // 0x33d40a0

struct ShadowSceneNode
{
    std::uint8_t unk00[0x2E8];
    NiPoint3     lightingOffset;  // 2E8
};
extern ShadowSceneNode* g_shadowSceneNode;  // 0x20d68b0
extern const NiPoint3 g_zeroPoint;   // 0x331c458
extern std::int32_t   g_renderMode;  // 0x33d3db0

extern std::uint32_t g_stateUpdateFlags;           // 0x20cfc00
extern std::uint32_t g_textureModified;            // 0x20cfc04
extern std::uint32_t g_samplerModified;            // 0x20cfc08
extern std::uint32_t g_depthMode;                  // 0x20cfc88
extern std::uint32_t g_previousDepthMode;          // 0x20cfc8c
extern std::uint32_t g_fillMode;                   // 0x20cfc98
extern std::uint32_t g_depthBias;                  // 0x20cfca0
extern std::uint32_t g_blendWriteMode;             // 0x20cfcb0
extern std::uint32_t g_textureAddressMode[16];     // 0x20cfcbc
extern std::uint32_t g_textureFilterMode[16];      // 0x20cfcfc
extern void*         g_textures[16];               // 0x20cfd40
extern NiPoint3      g_posAdjust;                  // 0x20cff5c
extern NiPoint3      g_previousPosAdjust;          // 0x20cff68
extern float         g_bloodSpecular;              // 0x34866f0
extern float         g_bloodRefraction;            // 0x34866f4
extern bool          g_depthPrepass;               // 0x34866f8

void  Function15170c0(D3DXMATRIX* a_out, const NiTransform* a_transform);                                     // callee at 0x15170c0
void  Functionfdeec0(const NiTransform& a_transform, bool a_unused, D3DXMATRIX& a_out);                       // callee at 0xfdeec0
void** Function10104f0(Renderer* a_renderer, std::uint32_t a_count, float** a_data, std::uint32_t a_slot);    // callee at 0x10104f0
void  Function10c240(void* a_to, std::size_t a_toSize, const void* a_from, std::size_t a_size);              // callee at 0x10c240
extern "C" void*     D3DXMatrixTranspose(void* a_out, const void* a_matrix);                                  // thunk at 0x15a9c78
extern "C" NiPoint3* D3DXVec3TransformCoord(NiPoint3* a_out, const NiPoint3* a_in, const D3DXMATRIX* a_matrix);  // thunk at 0x15a9ca2

class BSEffectShader : public BSShader
{
public:
    enum Technique : std::uint32_t
    {
        kSkinned = 1 << 3,
        kIndexedTexture = 1 << 7,
        kParticles = 1 << 12,
        kBlood = 1 << 14,
        kMembrane = 1 << 15,
        kLighting = 1 << 16,
        kProjectedUV = 1 << 17,
        kMotionVectorsNormals = 1 << 26
    };

    void SetupGeometry(BSRenderPass* a_pass, std::uint32_t a_renderFlags) override;  // compared: 0x1557090

    void Function1558160(BSShaderProperty* a_property, const D3DXMATRIX& a_world, const D3DXMATRIX& a_previousWorld, const D3DXMATRIX& a_inverseWorld,
        NiAlphaProperty* a_alphaProperty, ConstantGroup& a_vertexGroup, ConstantGroup& a_pixelGroup, bool a_isDecal);                // callee at 0x1558160
    void Function1578ad0(NiAlphaProperty* a_alphaProperty, BSShaderProperty* a_property, bool a_alphaTest);  // callee at 0x1578ad0

    std::uint32_t technique;    // 90
    std::uint32_t unk94;        // 94
};
static_assert(offsetof(BSEffectShader, technique) == 0x90, "technique offset");
