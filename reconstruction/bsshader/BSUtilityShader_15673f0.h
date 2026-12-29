// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSUtilityShader, BSUtilityShader::SetupGeometry, BSRenderPass, BSShaderProperty, NiCamera, NiAlphaProperty, GetAlphaBlending, BSShadowLight, BSLight, NiLight, AsParticlesGeom, rendererTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderAccumulator, GetCurrentAccumulator, fadeNodeMap, silhouetteColor, eyePosition, BSFadeNode, currentFade, BSLeafAnimNode, AsLeafAnimNode, sqrDistanceToCamera, leafAmplitudeRefr, leafFrequency, runningTime, BSLightingShaderProperty, envmapLODFade, ShadowSceneNode, windMagnitude, BSGeometry, NiBound, modelBound, passEnum, accumulationHint, extraParam, lodMode, numLights, sceneLights, shaderProperty, fadeNode, effectData, lodFade, currentTechnique, currentTechniqueMask, SetScissorRect, D3DXMatrixTranspose, D3DXVec3TransformCoord, BSEffectShaderData, BSEffectShaderProperty, NiSourceTexture, NiPoint3, NiMatrix3, NiTransform, NiColor, NiColorA, NiObjectNET, NiAVObject, D3DXMATRIX: CRASHLOGGER_PDB(59818@2026.10.24)
// Function*, GetSceneLights, GetAlphaProperty, HasFlag, VertexShader, PixelShader, ConstantGroup, ConstantGroup::Map, ConstantGroup::Unmap, ConstantGroup::GetConstant, constantGroups, GetConstantGroup, constantTable, DeviceContext, MappedBuffer, Renderer, RendererShadowState, RendererTexture, baseTexture, alphaThreshold, emittanceColor, BSFadeNodeMap, BSFadeNodeMapItem, GetAt, KeyToHashIndex, IsKeysEqual, fadeNodeCount, nearPlane, farPlane, radius, depthRange, scissor* members, Technique value names, kStencilFade, slot names, g_* globals, unk*, unrecovered*: GUESS(low)
// Limitation: NiMatrix3::operator* is written here as a loop over the rows, while the unit of 0x1557090 writes it per component. The original spelling is unknown.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/ConstantGroup.h"

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator*(float a_scale) const
    {
        NiPoint3 result = *this;
        result *= a_scale;
        return result;
    }
    const float& operator[](std::uint32_t a_index) const { return (&x)[a_index]; }
    float&       operator[](std::uint32_t a_index) { return (&x)[a_index]; }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiMatrix3
{
    NiPoint3 operator*(NiPoint3 a_point) const
    {
        NiPoint3 result;
        float* const out = &result.x;
        for (std::uint32_t i = 0; i < 3; ++i) {
            out[i] = entry[i][0] * a_point[0] + entry[i][1] * a_point[1];
            out[i] += entry[i][2] * a_point[2];
        }
        return result;
    }

    float entry[3][3];
};

struct NiTransform
{
    NiPoint3 operator*(NiPoint3 a_point) const
    {
        const NiPoint3 rotated = rotate * a_point * scale;
        return rotated + translate;
    }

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
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void* AsParticlesGeom();  // 10

    std::uint8_t unk08[0x28];  // 08
};

class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t unk30[0x4C];    // 030
    NiTransform  world;          // 07C
    std::uint8_t unkB0[0x60];    // 0B0
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

struct NiColor
{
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

class NiCamera : public NiAVObject
{
public:
    std::uint8_t unk110[0x50];  // 110
    float        nearPlane;     // 160
    float        farPlane;      // 164
};
static_assert(offsetof(NiCamera, farPlane) == 0x164, "farPlane offset");

class NiLight : public NiAVObject
{
public:
    std::uint8_t unk110[0x18];  // 110
    NiPoint3     radius;        // 128
};
static_assert(offsetof(NiLight, radius) == 0x128, "radius offset");

struct BSLight
{
    std::uint8_t unk00[0x48];
    NiLight*     light;        // 048
    std::uint8_t unk50[0x13];  // 050
    bool         lodFade;      // 063
};

struct BSShadowLight : BSLight
{
    std::uint8_t  unk068[0x4DC];  // 068
    std::uint32_t scissorLeft;    // 544
    std::uint32_t scissorRight;   // 548
    std::uint32_t scissorTop;     // 54C
    std::uint32_t scissorBottom;  // 550
    std::uint8_t  unk554[0x14];   // 554
    float         depthRange;     // 568
};
static_assert(offsetof(BSShadowLight, scissorLeft) == 0x544, "scissorLeft offset");
static_assert(offsetof(BSShadowLight, depthRange) == 0x568, "depthRange offset");

class BSGeometry : public NiAVObject
{
public:
    NiBound modelBound;  // 110
};

class BSLeafAnimNode;

class BSFadeNode : public NiAVObject
{
public:
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual BSLeafAnimNode* AsLeafAnimNode();  // 3F

    std::uint8_t unk110[0x20];  // 110
    float        currentFade;   // 130
    std::uint8_t unk134[0x18];  // 134
    float        unk14C;        // 14C
    std::uint8_t unk150[0x08];  // 150
};
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");

class BSLeafAnimNode : public BSFadeNode
{
public:
    float sqrDistanceToCamera;  // 158
    float leafAmplitudeRefr;    // 15C
    float leafFrequency;        // 160
    float runningTime;          // 164
};
static_assert(offsetof(BSLeafAnimNode, runningTime) == 0x164, "runningTime offset");

struct RendererTexture
{
    std::uint8_t unk00[0x10];
    void*        resource;  // 10
};
struct NiSourceTexture
{
    std::uint8_t     unk00[0x48];
    RendererTexture* rendererTexture;  // 48
};
struct BSEffectShaderData
{
    std::uint8_t     unk00[0x20];
    NiSourceTexture* baseTexture;     // 20
    std::uint8_t     unk28[0x54];     // 28
    std::uint8_t     alphaThreshold;  // 7C
};
static_assert(offsetof(BSEffectShaderData, alphaThreshold) == 0x7C, "alphaThreshold offset");

class BSShaderProperty : public NiObjectNET
{
public:
    // Tests a shader flag.
    bool HasFlag(std::uint64_t a_flag) const { return (flags & a_flag) > 0; }

    float               alpha;        // 30
    std::int32_t        unk34;        // 34
    std::uint64_t       flags;        // 38
    std::uint8_t        unk40[0x20];  // 40
    BSFadeNode*         fadeNode;     // 60
    BSEffectShaderData* effectData;   // 68
    std::uint8_t        unk70[0x18];  // 70
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    NiColor* emittanceColor;  // 88
};

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    std::uint8_t unk88[0x7C];     // 088
    float        envmapLODFade;   // 104
    float        unk108;          // 108
};
static_assert(offsetof(BSLightingShaderProperty, unk108) == 0x108, "unk108 offset");

class BSRenderPass
{
public:
    enum { kStencilFade = 10 };

    BSLight**        GetSceneLights() { return numLights > 0 ? sceneLights : nullptr; }
    NiAlphaProperty* GetAlphaProperty();  // callee at 0x1555400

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

struct BSFadeNodeMapItem
{
    BSFadeNodeMapItem* next;   // 00
    BSFadeNode*        key;    // 08
    std::uint32_t      value;  // 10
};

class BSFadeNodeMap
{
public:
    virtual ~BSFadeNodeMap();
    virtual std::uint32_t KeyToHashIndex(BSFadeNode* a_key) const;
    virtual bool          IsKeysEqual(BSFadeNode* a_key1, BSFadeNode* a_key2) const;

    // Looks a key up.
    bool GetAt(BSFadeNode* a_key, std::uint32_t& a_value) const
    {
        const std::uint32_t index = KeyToHashIndex(a_key);
        BSFadeNodeMapItem* item = buckets[index];
        while (item) {
            if (IsKeysEqual(a_key, item->key)) {
                a_value = item->value;
                return true;
            }
            item = item->next;
        }
        return false;
    }

    std::uint32_t       hashSize;     // 08
    BSFadeNodeMapItem** buckets;      // 10
    std::uint8_t        unk18[0x08];  // 18
};
static_assert(sizeof(BSFadeNodeMap) == 0x20, "BSFadeNodeMap size");

class BSShaderAccumulator
{
public:
    static BSShaderAccumulator* GetCurrentAccumulator();  // callee at 0x14ecb90

    std::uint8_t  unk000[0xD0];
    BSFadeNodeMap fadeNodeMap;      // 0D0
    std::uint32_t fadeNodeCount;    // 0F0
    std::uint8_t  unk0F4[0x24];     // 0F4
    NiColorA      silhouetteColor;  // 118
    std::uint8_t  unk128[0x44];     // 128
    NiPoint3      eyePosition;      // 16C
};
static_assert(offsetof(BSShaderAccumulator, silhouetteColor) == 0x118, "silhouetteColor offset");
static_assert(offsetof(BSShaderAccumulator, eyePosition) == 0x16C, "eyePosition offset");

class Renderer
{
public:
    void Function1010220(PixelShader* a_shader);                                                                        // callee at 0x1010220
    void SetScissorRect(std::uint32_t a_left, std::uint32_t a_top, std::uint32_t a_width, std::uint32_t a_height);  // callee at 0x1010620
};
extern Renderer g_renderer;  // 0x3331f40

struct ShadowSceneNode
{
    std::uint8_t unk00[0x304];
    float        windMagnitude;  // 304
};
extern ShadowSceneNode* g_shadowSceneNode;  // 0x20d68b0
extern NiAVObject*      g_worldCamera;      // 0x33d3e68
extern NiCamera*        g_shadowCamera;     // 0x33d3d28
extern BSFadeNode*      g_defaultFadeNode;  // 0x33d3ca0
extern std::int32_t     g_renderMode;       // 0x33d3db0

struct RendererShadowState
{
    std::uint32_t updateFlags;             // 000
    std::uint32_t textureModified;         // 004
    std::uint32_t samplerModified;         // 008
    std::uint8_t  unrecovered00C[0x7C];    // 00C
    std::uint32_t depthMode;               // 088
    std::uint32_t previousDepthMode;       // 08C
    std::uint32_t stencilMode;             // 090
    std::uint32_t stencilReference;        // 094
    std::uint8_t  unrecovered098[0x8];     // 098
    std::uint32_t depthBias;               // 0A0
    std::uint8_t  unrecovered0A4[0xC];     // 0A4
    std::uint32_t blendModeExtra;          // 0B0
    std::uint8_t  unrecovered0B4[0x8];     // 0B4
    std::uint32_t textureAddressMode[16];  // 0BC
    std::uint32_t textureFilterMode[16];   // 0FC
    void*         textures[16];            // 140
};
static_assert(offsetof(RendererShadowState, blendModeExtra) == 0xB0, "blendModeExtra offset");
static_assert(offsetof(RendererShadowState, textures) == 0x140, "textures offset");

extern RendererShadowState g_shadowState;  // 0x20cfc00
extern bool          g_overdrawColors;          // 0x20d6811
extern float         g_leafFadeStart;           // 0x20d6950
extern float         g_leafFadeEnd;             // 0x20d6954
extern std::int32_t  g_debugMode;               // 0x20d6974
extern float         g_clipHeight;              // 0x20d69f4
extern std::uint32_t g_savedBlendWriteMode;     // 0x20d9140
extern float         g_lodDepthLimit;           // 0x34869a8
extern float         g_lodDepthBias;            // 0x34869ac

void Function15170c0(D3DXMATRIX* a_out, const NiTransform* a_transform);                                     // callee at 0x15170c0
void Functionfdeec0(const NiTransform& a_transform, bool a_unused, D3DXMATRIX& a_out);                       // callee at 0xfdeec0
void Function1568080(BSRenderPass* a_pass, std::uint32_t a_light);                                           // callee at 0x1568080
void Function1568300(BSRenderPass* a_pass, std::uint32_t a_light, ConstantGroup* a_pixelGroup);              // callee at 0x1568300
extern "C" void*     D3DXMatrixTranspose(void* a_out, const void* a_matrix);                                  // thunk at 0x15a9c78
extern "C" NiPoint3* D3DXVec3TransformCoord(NiPoint3* a_out, const NiPoint3* a_in, const D3DXMATRIX* a_matrix);  // thunk at 0x15a9ca2

class BSUtilityShader : public BSShader
{
public:
    enum Technique : std::uint32_t
    {
        kSkinned = 1 << 2,
        kAlphaTest = 1 << 7,
        kNormals = 1 << 8,
        kEnvironment = 1 << 9,
        kEyePosition = 1 << 10,
        kClipHeight = 1 << 12,
        kLocalMap = 1 << 14,
        kFade = 1 << 16,
        kDebugColor = 1 << 17,
        kSilhouette = 1 << 19,
        kEffectTexture = 1 << 20,
        kDirectionalShadow = 1 << 21,
        kShadowRange = 1 << 22,
        kShadowRadius = 3 << 23,
        kShadow = 15 << 21,
        kTreeAnimation = 1 << 26,
        kEmittance = 1 << 29
    };

    void SetupGeometry(BSRenderPass* a_pass, std::uint32_t a_renderFlags) override;  // compared: 0x15673f0

    std::uint32_t currentTechnique;      // 90
    std::uint32_t currentTechniqueMask;  // 94
};
static_assert(sizeof(BSUtilityShader) == 0x98, "BSUtilityShader size");
