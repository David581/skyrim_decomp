// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's own strings; the pinned image listing; Fallout 4 sibling resemblance noted only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiColor, NiMatrix3, D3DXMATRIX, BSGrassShaderProperty, wavePeriod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGrassShader, SetupGeometry, BSRenderPass, shaderProperty, geometry, BSMultiStreamInstanceTriShape, instanceGroups, NiAVObject, NiTransform, NiLight, NiDirectionalLight, worldDir, BSLight, ShadowSceneNode, sunLight, Setting, D3DX functions: CRASHLOGGER_PDB(59818@2026.10.24)
// GrassConstants members except shadowClampValue, g_windGrassMultiplier, g_shadowClampValue: OBSERVED; after the constant and setting names in the executable
// BSGrassShaderProperty: EXE_RTTI
// SetTransforms, EnsureScaleCount, scales, InstanceGroupArray, previousWindTimer, GrassConstants, shadowClampValue, FloatArray, ConstantGroup, constantGroups, VertexShader, PixelShader, DeviceContext, MappedBuffer, Renderer, Allocate, Function15170c0, flag names, slot names, other g_* globals, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:507 resembles ConstantGroup::Map (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/DeviceContext.h"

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
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiColor
{
    NiColor() = default;
    NiColor(float a_red, float a_green, float a_blue) : red(a_red), green(a_green), blue(a_blue) {}

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

struct NiMatrix3
{
    float entry[3][3];
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct alignas(16) D3DXMATRIX
{
    float m[4][4];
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

    void*  buffer;  // 00
    float* data;    // 08
};

struct VertexShader
{
    std::uint8_t  unk00[0x18];
    ConstantGroup constantGroups[3];  // 18
};
struct PixelShader
{
    std::uint8_t  unk00[0x10];
    ConstantGroup constantGroups[3];  // 10
};
extern VertexShader* g_currentVertexShader;  // 0x20cff48
extern PixelShader*  g_currentPixelShader;   // 0x20cff50

class NiAVObject
{
public:
    virtual ~NiAVObject();

    std::uint8_t unk08[0x74];  // 008
    NiTransform  world;        // 07C
    std::uint8_t unkB0[0x60];  // 0B0
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiLight : public NiAVObject
{
public:
    NiColor      ambient;       // 110
    NiColor      diffuse;       // 11C
    std::uint8_t unk128[0x18];  // 128
};
static_assert(sizeof(NiLight) == 0x140, "NiLight size");

class NiDirectionalLight : public NiLight
{
public:
    NiPoint3 worldDir;  // 140
};

struct BSLight
{
    std::uint8_t unk00[0x48];
    NiLight*     light;  // 48
};

struct ShadowSceneNode
{
    std::uint8_t unk000[0x200];
    BSLight*     sunLight;  // 200
};
extern ShadowSceneNode* g_shadowSceneNode;  // 0x20d68b0

struct FloatArray
{
    float*        data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

struct InstanceGroupArray
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class BSMultiStreamInstanceTriShape : public NiAVObject
{
public:
    std::uint8_t       unk110[0x50];    // 110
    InstanceGroupArray instanceGroups;  // 160
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceGroups) == 0x160, "instanceGroups offset");

class BSGrassShaderProperty
{
public:
    static constexpr std::uint64_t kUniformScale = 1ull << 43;

    bool HasFlag(std::uint64_t a_flag) const { return (flags & a_flag) > 0; }
    void EnsureScaleCount(std::uint32_t a_count);  // callee at 0x151dbf0

    std::uint8_t  unk000[0x38];       // 000
    std::uint64_t flags;              // 038
    std::uint8_t  unk040[0x120];      // 040
    FloatArray    scales;             // 160
    std::uint8_t  unk178[0x0C];       // 178
    float         wavePeriod;         // 184
    float         previousWindTimer;  // 188
};
static_assert(offsetof(BSGrassShaderProperty, wavePeriod) == 0x184, "wavePeriod offset");

class BSRenderPass
{
public:
    void*                  shader;          // 00
    BSGrassShaderProperty* shaderProperty;  // 08
    NiAVObject*            geometry;        // 10
};

struct GrassConstants
{
    D3DXMATRIX worldViewProj;      // 000
    D3DXMATRIX worldView;          // 040
    D3DXMATRIX world;              // 080
    D3DXMATRIX previousWorld;      // 0C0
    float      fogNearColor[4];    // 100
    NiPoint3   windVector;         // 110
    float      windTimer;          // 11C
    NiPoint3   dirLightDirection;  // 120
    float      previousWindTimer;  // 12C
    NiColor    dirLightColor;      // 130
    float      alphaParam1;        // 13C
    NiColor    ambientColor;       // 140
    float      alphaParam2;        // 14C
    NiPoint3   scaleMask;          // 150
    float      shadowClampValue;   // 15C
};
static_assert(sizeof(GrassConstants) == 0x160, "GrassConstants size");
extern GrassConstants g_grassConstants;  // 0x33d4c50

class Setting
{
public:
    virtual ~Setting();
    float GetFloat() const { return value; }

    float       value;  // 08
    const char* name;   // 10
};
extern Setting g_windGrassMultiplier;  // 0x20d6d28
extern Setting g_shadowClampValue;     // 0x20d6d40

struct Renderer
{
    void** Allocate(std::uint32_t a_count, float** a_data, std::uint32_t a_slot);  // callee at 0x10104f0
};
extern Renderer g_renderer;  // 0x3331f40

extern const D3DXMATRIX g_viewProjection;     // 0x20d0030
extern const D3DXMATRIX g_view;               // 0x20cffb0
extern NiPoint3         g_posAdjust;          // 0x20cff5c
extern NiPoint3         g_previousPosAdjust;  // 0x20cff68
extern bool             g_20d68f5;            // 0x20d68f5
extern bool             g_3331f75;            // 0x3331f75
extern float            g_windTime;           // 0x20d68e0
extern float            g_windSpeed;          // 0x33d4c38
extern float            g_alphaParam1;        // 0x33d4a08
extern float            g_alphaParam2;        // 0x33d4a0c

void Function15170c0(D3DXMATRIX* a_out, const NiTransform* a_transform);  // callee at 0x15170c0
extern "C" void*     D3DXMatrixTranspose(void* a_out, const void* a_matrix);                                      // thunk at 0x15a9c78
extern "C" void*     D3DXMatrixMultiplyTranspose(void* a_out, const void* a_first, const void* a_second);         // thunk at 0x15a9c9c
extern "C" void*     D3DXMatrixInverse(void* a_out, float* a_determinant, const void* a_matrix);                  // thunk at 0x15a9c72
extern "C" NiPoint3* D3DXVec3TransformNormal(NiPoint3* a_out, const NiPoint3* a_in, const D3DXMATRIX* a_matrix);  // thunk at 0x15a9c96
extern "C" NiPoint3* D3DXVec3Normalize(NiPoint3* a_out, const NiPoint3* a_in);                                    // thunk at 0x15a9c90

class BSGrassShader : public BSShader
{
public:
    void SetupGeometry(BSRenderPass* a_pass, std::uint32_t a_renderFlags) override;  // compared: 0x1522870

    enum RenderFlags : std::uint32_t
    {
        kKeepWindTimer = 1 << 4
    };

    // Fills the current and the previous matrices of a grass block.
    void SetTransforms(const NiTransform& a_world);
};
