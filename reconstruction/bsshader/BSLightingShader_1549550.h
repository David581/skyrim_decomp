// Source exposure: mixed (community headers; executable RTTI and strings; CrashLogger PDB; pinned image listing; repo units; F4 and FNV siblings).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed in this header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_f_f2.cpp:38 adapted for NiPoint2::operator-=, operator*, operator+, operator- (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_f_f2.cpp:83 adapted for SetupLandBlendParams (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_f_o2.cpp:58 read for SetupDirectionalAmbient (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_d_f2.cpp:238 read for SetupGeometry structure (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiMatrix3.h:35 declares NiMatrix3::GetEntry (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nimatrix3.inl:38 read for NiMatrix3::operator* order (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 ~ NiPoint3::operator= (not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 ~ NiPoint3::operator= (not opened; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nipathcontroller.cpp:702 ~ NiPoint3::operator- (not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nipathcontroller.cpp:1281 ~ NiPoint3::operator- (not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_d_o2.cpp:270 ~ NiPoint3::operator- (not opened; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:76 ~ NiPoint3::operator- (not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2346 ~ NiPoint3::operator- (not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:109 ~ NiPoint3::operator- (not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_1_f5_mbsfixedstring-bsscraparray-bstarray-nipoint3a-nipoint3copy-nipoint3math-nipoint3.cpp:128 ~ NiMatrix3::GetEntry (not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14296 ~ NiPoint2::operator-= (not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint2.h:17 ~ NiPoint2::operator-= (not opened; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowlightshader.cpp:4123 ~ NiPoint2::operator* (not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23782 ~ NiPoint2::operator* (not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f2.cpp:118 ~ NiPoint2::operator* (not opened; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicollisiontraversals.cpp:599 ~ NiPoint2::operator+ (not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23780 ~ NiPoint2::operator+ (not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_c_f2.cpp:12 ~ NiPoint2::operator+ (not opened; CC0-1.0)
// Adapted bodies: NiMatrix3::operator* follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:144 (MIT); NiPoint2 operators and SetupLandBlendParams follow momusdigital/f4_decomp@ac7151ed as listed above.
// NiPoint3::operator- resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53 (MIT; not opened; nothing adapted).
// NiPoint2::operator-= resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:65 (MIT; not opened; nothing adapted).
// NiAVObject, BSGeometry, BSFadeNode, NiLight, NiDirectionalLight, BSLightingShaderMaterialLandscape, BSLightingShaderProperty, BSShaderAccumulator, ShadowSceneNode, NiSourceTexture, Setting, BSLightingShader, BSMultiIndexTriShape, BSLeafAnimNode: EXE_RTTI STANDIN
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiColor, NiColor::red, NiColor::green, NiColor::blue, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject::world, NiAVObject::previousWorld, BSGeometry::AsMultiIndexTriShape, BSMultiIndexTriShape::materialProjection, BSFadeNode::currentFade, BSFadeNode::AsLeafAnimNode, NiLight::ambient, NiLight::diffuse, NiLight::radius, NiLight::fade, BSLight, BSLight::light, BSLightingShaderMaterialLandscape::terrainTexOffsetX, BSLightingShaderMaterialLandscape::terrainTexOffsetY, BSLightingShaderProperty::flags, BSLightingShaderProperty::emissiveColor, BSLightingShaderProperty::emissiveMult, BSLightingShaderProperty::forcedDarkness, BSLightingShaderProperty::specularLODFade, BSLightingShaderProperty::envmapLODFade, BSRenderPass, BSRenderPass::shader, BSRenderPass::shaderProperty, BSRenderPass::geometry, BSRenderPass::passEnum, BSRenderPass::accumulationHint, BSRenderPass::extraParam, BSRenderPass::numLights, BSRenderPass::sceneLights, NiSourceTexture::rendererTexture, Setting::Data, Setting::data, Setting::b, Setting::f, Setting::name, Setting::GetBool, Setting::GetFloat, NiPoint2, NiPoint2::x, NiPoint2::y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// NiColorA, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha, BSFadeNode::lodFade, BSLeafAnimNode::sqrDistanceToCamera, BSLeafAnimNode::leafAmplitudeRefr, BSLeafAnimNode::leafFrequency, BSLeafAnimNode::runningTime, BSLeafAnimNode::previousTimer, NiDirectionalLight::worldDir, GetCurrentAccumulator, ShadowSceneNode::windMagnitude, RendererShadowState, ShaderManagerState, ShaderManagerState::worldMapOverlayNormal, ShaderManagerState::worldMapOverlayNormalSnow, CopyNiColorAToFloat, BSLightingShader::currentRawTechnique, GeometrySetupConstantPointLights, ShaderManagerState::directionalAmbientTransform, ShaderManagerState::shadowSceneNode, ShaderManagerState::timerValues, ShaderManagerState::landLOFadeSeconds, ShaderManagerState::invFrameBufferRange, ShaderManagerState::oldGridArrayCenter, ShaderManagerState::gridArrayCenter, ShaderManagerState::gridArrayLerpStart, ShaderManagerState::currentShaderTechnique, D3DXMATRIX, D3DXMATRIXA16, D3DXMatrixMultiply, D3DXVec3Normalize, D3DXVec3TransformNormal, D3DXVec3TransformCoord: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; D3DX math names follow the public DirectX 9 API (no SDK header text copied)
// Space, SPACE_WORLD, SPACE_MODEL, NiPoint2::operator-=, NiPoint2::operator*, NiPoint2::operator+, operator-: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kVSWorld, kVSPreviousWorld, kVSEyePosition, kVSLandBlendParams, kVSTreeParams, kVSWindTimers, kVSTextureProj, kVSWorldMapOverlayParameters, kPSNumLightNumShadowLight, kPSPointLightPosition, kPSPointLightColor, kPSDirLightDirection, kPSDirLightColor, kPSDirectionalAmbient, kPSMaterialData, kPSEmitColor, kPSSSRParams, kPSWorldMapOverlayParametersPS: GUESS(medium); after the constant names in the strings of the executable
// ConstantGroup::buffer, VertexShader::constantTable, PixelShader::constantTable, BSLightingShaderProperty::alpha, BSLightingShaderProperty::fadeNode, BSLightingShaderProperty::material, BSLightingShaderProperty::kZBufferTest, BSLightingShaderProperty::kZBufferWrite, ConstantGroup::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TechniqueFlag, BSLightingShader::kSkinned, BSLightingShader::kSpecular, BSLightingShader::kSoftLighting, BSLightingShader::kRimLighting, BSLightingShader::kBackLighting, BSLightingShader::kProjectedUV, BSLightingShader::kAnisoLighting, BSLightingShader::kAmbientSpecular, BSLightingShader::kWorldMap, BSShaderAccumulator::eyePosition, RendererShadowState::posAdjust, RendererShadowState::previousPosAdjust, RendererShadowState::stencilRef, RendererShadowState::currentVertexShader, RendererShadowState::currentPixelShader: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); names and offsets only
// NiMatrix3::GetEntry: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MappedBuffer, MappedBuffer::data, rowPitch, depthPitch, DeviceContext, g_context, VSSetConstantBuffers, Map, Unmap, PSSetConstantBuffers, ConstantGroup, GetConstant, kWriteDiscard, VertexShader, constantGroups, GetConstantGroup, PixelShader, g_defaultFadeNode, GetWorldDirection, HasFlag, lodMode, IsDecalPass, GetSceneLights, kDecals, kBlendedDecals, kStencilFade, kLODFade, AccumulationHint, SceneState, lightScale, g_sceneState, ID3D11ShaderResourceView, RendererTexture, resourceView, g_projectedNoiseTexture, g_projectedDiffuseTexture, g_projectedNormalTexture, g_projectedNormalDetailTexture, GetResourceView, kDirtyDepthMode, kDirtyStencilMode, kDirtyAlphaBlend, updateFlags, textureModified, samplerModified, depthMode, previousDepthMode, stencilMode, blendWriteMode, textureAddressMode, textureFilterMode, textures, g_shadowState, g_savedBlendWriteMode, g_savedDepthMode, SetDepthMode, SetStencilMode, SetBlendWriteMode, SetTexture, SetTextureAddressMode, SetTextureFilterMode, GetPosAdjust, GetPreviousPosAdjust, g_specMaskBegin, g_specMaskSpan, g_projectedUVNormals, g_projectedUVNormalsOnCubemap, leafAnimDampenDistStart, leafAnimDampenDistEnd, g_shaderState, g_landFading, g_color33d3ee8, g_color33d3ef8, g_float3436408, Function15170c0, Functionfdeec0, Function154b6a0, Function154c600, kEnvmap, kHair, kMTLand, kLODLand, kMultilayerParallax, kTreeAnim, kLODObjects, kLODObjectHD, kEye, kLODLandNoise, kMTLandLODBlend, kTechniqueTypeMask, kNoSpecular, kCubeMap, kNoMotionVectors, TechniqueType, RenderFlag, VertexConstant, PixelConstant: GUESS(low)
// MapGroup, GetVertexConstant, GetPixelConstant, FastSqrt, SetupLandBlendParams, SetupTreeParams, SetupDirectionalLight, SetupDirectionalAmbient, WriteTransform, SetupMaterialAlpha, SetupEmitColor, SetupTextureProj, BuildTextureProj, SetupEyePosition, kPerGeometrySlot, kMaxPointLights, kPointLightDataSize, kProjectedDiffuseSlot, kProjectedNormalSlot, kProjectedNormalDetailSlot, kProjectedNoiseSlot, kWorldMapOverlayNormalSlot, kWorldMapOverlaySnowSlot, kWrap, kBilinear, kBlendWriteColorOnly, kDepthModeDisabled, kDepthModeReadOnly, kTechniqueTypeShift, kTechniqueTypeBits, kPointLightCountShift, kShadowLightCountShift, kLightCountMask, kStencilWriteFade, kMaxStencilFade, kLandBlendSpeed, kLeafTimeScale, Slot*, unk*, a_*: GUESS(low); local helper names (SetupLandBlendParams body adapted from F4 sibling above)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/ConstantGroup.h"

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3&) = default;
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
    // Negates each component.
    NiPoint3 operator-() const
    {
        NiPoint3 result(-x, -y, -z);
        return result;
    }
    // Component-wise difference.
    NiPoint3 operator-(const NiPoint3& a_rhs) const
    {
        NiPoint3 result;
        result.x = x - a_rhs.x;
        result.y = y - a_rhs.y;
        result.z = z - a_rhs.z;
        return result;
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
    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

struct NiMatrix3
{
    NiMatrix3() {}
    float GetEntry(std::uint32_t a_row, std::uint32_t a_col) const { return entry[a_row][a_col]; }
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const
    {
        NiMatrix3 result;
        result.entry[0][0] = GetEntry(0, 0) * a_rhs.GetEntry(0, 0) + GetEntry(0, 1) * a_rhs.GetEntry(1, 0) + GetEntry(0, 2) * a_rhs.GetEntry(2, 0);
        result.entry[1][0] = GetEntry(1, 0) * a_rhs.GetEntry(0, 0) + GetEntry(1, 1) * a_rhs.GetEntry(1, 0) + GetEntry(1, 2) * a_rhs.GetEntry(2, 0);
        result.entry[2][0] = GetEntry(2, 0) * a_rhs.GetEntry(0, 0) + GetEntry(2, 1) * a_rhs.GetEntry(1, 0) + GetEntry(2, 2) * a_rhs.GetEntry(2, 0);
        result.entry[0][1] = GetEntry(0, 0) * a_rhs.GetEntry(0, 1) + GetEntry(0, 1) * a_rhs.GetEntry(1, 1) + GetEntry(0, 2) * a_rhs.GetEntry(2, 1);
        result.entry[1][1] = GetEntry(1, 0) * a_rhs.GetEntry(0, 1) + GetEntry(1, 1) * a_rhs.GetEntry(1, 1) + GetEntry(1, 2) * a_rhs.GetEntry(2, 1);
        result.entry[2][1] = GetEntry(2, 0) * a_rhs.GetEntry(0, 1) + GetEntry(2, 1) * a_rhs.GetEntry(1, 1) + GetEntry(2, 2) * a_rhs.GetEntry(2, 1);
        result.entry[0][2] = GetEntry(0, 0) * a_rhs.GetEntry(0, 2) + GetEntry(0, 1) * a_rhs.GetEntry(1, 2) + GetEntry(0, 2) * a_rhs.GetEntry(2, 2);
        result.entry[1][2] = GetEntry(1, 0) * a_rhs.GetEntry(0, 2) + GetEntry(1, 1) * a_rhs.GetEntry(1, 2) + GetEntry(1, 2) * a_rhs.GetEntry(2, 2);
        result.entry[2][2] = GetEntry(2, 0) * a_rhs.GetEntry(0, 2) + GetEntry(2, 1) * a_rhs.GetEntry(1, 2) + GetEntry(2, 2) * a_rhs.GetEntry(2, 2);
        return result;
    }

    float entry[3][3];
};

struct NiTransform
{
    NiTransform() : translate(0.0f, 0.0f, 0.0f) {}

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct D3DXMATRIX;
extern "C" D3DXMATRIX* D3DXMatrixMultiply(D3DXMATRIX* a_out, const D3DXMATRIX* a_first, const D3DXMATRIX* a_second);  // thunk at 0x15a9c7e
extern "C" NiPoint3*   D3DXVec3Normalize(NiPoint3* a_out, const NiPoint3* a_in);                                       // thunk at 0x15a9c90
extern "C" NiPoint3*   D3DXVec3TransformNormal(NiPoint3* a_out, const NiPoint3* a_in, const D3DXMATRIX* a_matrix);     // thunk at 0x15a9c96
extern "C" NiPoint3*   D3DXVec3TransformCoord(NiPoint3* a_out, const NiPoint3* a_in, const D3DXMATRIX* a_matrix);      // thunk at 0x15a9ca2

struct D3DXMATRIX
{
    D3DXMATRIX() {}
    float&       operator()(std::uint32_t a_row, std::uint32_t a_col) { return m[a_row][a_col]; }
    float        operator()(std::uint32_t a_row, std::uint32_t a_col) const { return m[a_row][a_col]; }
    D3DXMATRIX operator*(const D3DXMATRIX& a_rhs) const
    {
        D3DXMATRIX result;
        D3DXMatrixMultiply(&result, this, &a_rhs);
        return result;
    }

    union
    {
        struct
        {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
};

// The same matrix on a 16-byte boundary.
struct alignas(16) D3DXMATRIXA16 : D3DXMATRIX
{
    D3DXMATRIXA16() {}
    D3DXMATRIXA16& operator=(const D3DXMATRIX& a_rhs)
    {
        D3DXMATRIX::operator=(a_rhs);
        return *this;
    }
};
static_assert(sizeof(D3DXMATRIXA16) == 0x40, "D3DXMATRIXA16 size");

struct VertexShader
{
    ConstantGroup* GetConstantGroup(std::uint32_t a_index) { return &constantGroups[a_index]; }

    std::uint8_t  unk00[0x18];
    ConstantGroup constantGroups[3];    // 18
    std::uint8_t  unk48[0x08];
    std::uint8_t  constantTable[0x14];  // 50
};
static_assert(offsetof(VertexShader, constantGroups) == 0x18, "VertexShader::constantGroups offset");
static_assert(offsetof(VertexShader, constantTable) == 0x50, "VertexShader::constantTable offset");
struct PixelShader
{
    ConstantGroup* GetConstantGroup(std::uint32_t a_index) { return &constantGroups[a_index]; }

    std::uint8_t  unk00[0x10];
    ConstantGroup constantGroups[3];    // 10
    std::uint8_t  constantTable[0x40];  // 40
};
static_assert(offsetof(PixelShader, constantGroups) == 0x10, "PixelShader::constantGroups offset");
static_assert(offsetof(PixelShader, constantTable) == 0x40, "PixelShader::constantTable offset");

class BSMultiIndexTriShape;
class BSLeafAnimNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();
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
    virtual void Slot10();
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

    std::uint8_t unk08[0x74];    // 008
    NiTransform  world;          // 07C
    NiTransform  previousWorld;  // 0B0
    std::uint8_t unkE4[0x2C];    // 0E4
};
static_assert(offsetof(NiAVObject, previousWorld) == 0xB0, "previousWorld offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class BSGeometry : public NiAVObject
{
public:
    virtual BSMultiIndexTriShape* AsMultiIndexTriShape();  // 35

    std::uint8_t unk110[0x48];  // 110
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

// A shape with a second set of triangles and a texture projected onto them.
class BSMultiIndexTriShape : public BSGeometry
{
public:
    std::uint8_t unk158[0x14];                // 158
    D3DXMATRIX   materialProjection;  // 16C
};
static_assert(offsetof(BSMultiIndexTriShape, materialProjection) == 0x16C, "materialProjection offset");

class BSFadeNode : public NiAVObject
{
public:
    virtual void            Slot35();
    virtual void            Slot36();
    virtual void            Slot37();
    virtual void            Slot38();
    virtual void            Slot39();
    virtual void            Slot3A();
    virtual void            Slot3B();
    virtual void            Slot3C();
    virtual void            Slot3D();
    virtual void            Slot3E();
    virtual BSLeafAnimNode* AsLeafAnimNode();  // 3F

    std::uint8_t unk110[0x20];  // 110
    float        currentFade;   // 130
    std::uint8_t unk134[0x18];  // 134
    float        lodFade;       // 14C
    std::uint8_t unk150[0x08];  // 150
};
static_assert(offsetof(BSFadeNode, lodFade) == 0x14C, "lodFade offset");
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");
extern BSFadeNode* g_defaultFadeNode;  // 0x33d3ca0

class BSLeafAnimNode : public BSFadeNode
{
public:
    float sqrDistanceToCamera;  // 158
    float leafAmplitudeRefr;    // 15C
    float leafFrequency;        // 160
    float runningTime;          // 164
    float previousTimer;        // 168
};
static_assert(offsetof(BSLeafAnimNode, previousTimer) == 0x168, "previousTimer offset");

class NiLight : public NiAVObject
{
public:
    NiColor      ambient;       // 110
    NiColor      diffuse;       // 11C
    NiPoint3     radius;        // 128
    float        fade;          // 134
    std::uint8_t unk138[0x08];  // 138
};
static_assert(sizeof(NiLight) == 0x140, "NiLight size");

class NiDirectionalLight : public NiLight
{
public:
    const NiPoint3& GetWorldDirection() const { return worldDir; }

    NiPoint3 worldDir;  // 140
};
static_assert(offsetof(NiDirectionalLight, worldDir) == 0x140, "worldDir offset");

struct BSLight
{
    std::uint8_t unk00[0x48];
    NiLight*     light;  // 48
};
static_assert(offsetof(BSLight, light) == 0x48, "BSLight::light offset");

// The part of the landscape material that places the wide terrain textures.
class BSLightingShaderMaterialLandscape
{
public:
    std::uint8_t unk000[0x108];      // 000
    float        terrainTexOffsetX;  // 108
    float        terrainTexOffsetY;  // 10C
};
static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainTexOffsetX) == 0x108, "terrainTexOffsetX offset");

class BSLightingShaderProperty
{
public:
    static constexpr std::uint64_t kZBufferTest = 1ull << 31;
    static constexpr std::uint64_t kZBufferWrite = 1ull << 32;

    // Tests a shader flag.
    bool HasFlag(std::uint64_t a_flag) const { return (flags & a_flag) > 0; }

    std::uint8_t                             unk000[0x30];     // 000
    float                                    alpha;            // 030
    std::uint32_t                            unk034;           // 034
    std::uint64_t                            flags;            // 038
    std::uint8_t                             unk040[0x20];     // 040
    BSFadeNode*                              fadeNode;         // 060
    std::uint8_t                             unk068[0x10];     // 068
    const BSLightingShaderMaterialLandscape* material;         // 078 (partial view; landscape subtype used for terrain offsets)
    std::uint8_t                             unk080[0x70];     // 080
    NiColor*                                 emissiveColor;    // 0F0
    float                                    emissiveMult;     // 0F8
    float                                    forcedDarkness;   // 0FC
    float                                    specularLODFade;  // 100
    float                                    envmapLODFade;    // 104
};
static_assert(offsetof(BSLightingShaderProperty, fadeNode) == 0x60, "fadeNode offset");
static_assert(offsetof(BSLightingShaderProperty, material) == 0x78, "material offset");
static_assert(offsetof(BSLightingShaderProperty, envmapLODFade) == 0x104, "envmapLODFade offset");

class BSRenderPass
{
public:
    enum AccumulationHint : std::uint8_t
    {
        kDecals = 2,
        kBlendedDecals = 3,
        kStencilFade = 10
    };
    static constexpr std::uint8_t kLODFade = 0x80;

    // Tests whether this pass is a decal or blended-decal pass.
    bool IsDecalPass() const
    {
        switch (accumulationHint) {
        case kDecals:
        case kBlendedDecals:
            return true;
        default:
            return false;
        }
    }

    // Returns the pass light array when numLights > 0, or null when the pass has no lights.
    // NOTE: original SetupGeometry indexes slot 0 without checking the returned pointer for null.
    BSLight** GetSceneLights() const { return numLights > 0 ? sceneLights : nullptr; }

    void*                     shader;            // 00
    BSLightingShaderProperty* shaderProperty;    // 08
    BSGeometry*               geometry;          // 10
    std::uint32_t             passEnum;          // 18
    std::uint8_t              accumulationHint;  // 1C
    std::uint8_t              extraParam;        // 1D
    std::uint8_t              lodMode;           // 1E
    std::uint8_t              numLights;         // 1F
    std::uint8_t              unk20[0x18];       // 20
    BSLight**                 sceneLights;       // 38
};
static_assert(offsetof(BSRenderPass, sceneLights) == 0x38, "sceneLights offset");

struct BSShaderAccumulator
{
    static BSShaderAccumulator* GetCurrentAccumulator();  // callee at 0x14ecb90

    std::uint8_t unk000[0x16C];  // 000
    NiPoint3     eyePosition;    // 16C
};
static_assert(offsetof(BSShaderAccumulator, eyePosition) == 0x16C, "eyePosition offset");

struct ShadowSceneNode
{
    std::uint8_t unk000[0x304];  // 000
    float        windMagnitude;  // 304
};
static_assert(offsetof(ShadowSceneNode, windMagnitude) == 0x304, "windMagnitude offset");

struct SceneState
{
    std::uint8_t unk00[0xE0];
    float        lightScale;  // E0
};
static_assert(offsetof(SceneState, lightScale) == 0xE0, "SceneState::lightScale offset");
extern SceneState* g_sceneState;  // 0x33d40a0

struct ID3D11ShaderResourceView;
struct RendererTexture
{
    std::uint8_t              unk00[0x10];
    ID3D11ShaderResourceView* resourceView;  // 10
};
static_assert(offsetof(RendererTexture, resourceView) == 0x10, "RendererTexture::resourceView offset");
struct NiSourceTexture
{
    // Returns the shader resource view for this texture, or null if unloaded.
    ID3D11ShaderResourceView* GetResourceView() const
    {
        if (rendererTexture) {
            return rendererTexture->resourceView;
        }
        return nullptr;
    }

    std::uint8_t     unk00[0x48];
    RendererTexture* rendererTexture;  // 48
};
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "NiSourceTexture::rendererTexture offset");
extern NiSourceTexture* g_projectedNoiseTexture;         // 0x33363a0
extern NiSourceTexture* g_projectedDiffuseTexture;       // 0x33363a8
extern NiSourceTexture* g_projectedNormalTexture;        // 0x33363b0
extern NiSourceTexture* g_projectedNormalDetailTexture;  // 0x33363b8

struct RendererShadowState
{
    enum : std::uint32_t
    {
        kDirtyDepthMode = 0x4,
        kDirtyStencilMode = 0x8,
        kDirtyAlphaBlend = 0x80
    };

    // Chooses how pixels are tested against the depth buffer.
    void SetDepthMode(std::uint32_t a_mode)
    {
        if (depthMode != a_mode) {
            depthMode = a_mode;
            if (previousDepthMode != a_mode) {
                updateFlags |= kDirtyDepthMode;
            } else {
                updateFlags &= ~kDirtyDepthMode;
            }
        }
    }

    // Chooses the stencil test and the value it compares with.
    void SetStencilMode(std::uint32_t a_mode, std::uint32_t a_stencilRef)
    {
        if (stencilMode != a_mode || stencilRef != a_stencilRef) {
            stencilMode = a_mode;
            stencilRef = a_stencilRef;
            updateFlags |= kDirtyStencilMode;
        }
    }

    // Chooses which color channels are written.
    void SetBlendWriteMode(std::uint32_t a_mode)
    {
        if (blendWriteMode != a_mode) {
            blendWriteMode = a_mode;
            updateFlags |= kDirtyAlphaBlend;
        }
    }

    // Puts a texture in a pixel shader slot.
    void SetTexture(std::uint32_t a_index, const NiSourceTexture* a_texture)
    {
        ID3D11ShaderResourceView* const resource = a_texture->GetResourceView();
        if (textures[a_index] != resource) {
            textures[a_index] = resource;
            textureModified |= 1 << a_index;
        }
    }

    // Sets how a slot treats coordinates outside the texture.
    void SetTextureAddressMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (textureAddressMode[a_index] != a_mode) {
            textureAddressMode[a_index] = a_mode;
            samplerModified |= 1 << a_index;
        }
    }

    // Sets how a slot filters its texture.
    void SetTextureFilterMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (textureFilterMode[a_index] != a_mode) {
            textureFilterMode[a_index] = a_mode;
            samplerModified |= 1 << a_index;
        }
    }

    // Returns the current and previous frame world-space position adjustments.
    const NiPoint3& GetPosAdjust() const { return posAdjust; }
    const NiPoint3& GetPreviousPosAdjust() const { return previousPosAdjust; }
    std::uint32_t             updateFlags;             // 000
    std::uint32_t             textureModified;         // 004
    std::uint32_t             samplerModified;         // 008
    std::uint8_t              unk00C[0x7C];            // 00C
    std::uint32_t             depthMode;               // 088
    std::uint32_t             previousDepthMode;       // 08C
    std::uint32_t             stencilMode;             // 090
    std::uint32_t             stencilRef;              // 094
    std::uint8_t              unk098[0x18];            // 098
    std::uint32_t             blendWriteMode;          // 0B0
    std::uint8_t              unk0B4[0x08];            // 0B4
    std::uint32_t             textureAddressMode[16];  // 0BC
    std::uint32_t             textureFilterMode[16];   // 0FC
    std::uint32_t             unk13C;                  // 13C
    ID3D11ShaderResourceView* textures[16];            // 140
    std::uint8_t              unk1C0[0x188];           // 1C0
    VertexShader*             currentVertexShader;     // 348
    PixelShader*              currentPixelShader;      // 350
    std::uint32_t             unk358;                  // 358
    NiPoint3                  posAdjust;               // 35C
    NiPoint3                  previousPosAdjust;       // 368
};
static_assert(offsetof(RendererShadowState, currentVertexShader) == 0x348, "currentVertexShader offset");
static_assert(offsetof(RendererShadowState, posAdjust) == 0x35C, "posAdjust offset");
static_assert(offsetof(RendererShadowState, previousPosAdjust) == 0x368, "previousPosAdjust offset");
static_assert(offsetof(RendererShadowState, depthMode) == 0x88, "depthMode offset");
static_assert(offsetof(RendererShadowState, blendWriteMode) == 0xB0, "blendWriteMode offset");
static_assert(offsetof(RendererShadowState, textures) == 0x140, "textures offset");
extern RendererShadowState g_shadowState;     // 0x20cfc00
extern std::uint32_t       g_savedBlendWriteMode;  // 0x20d8ce8
extern std::uint32_t       g_savedDepthMode;       // 0x20d8cec

class Setting
{
public:
    virtual ~Setting();
    bool  GetBool() const { return data.b; }
    float GetFloat() const { return data.f; }

    union Data
    {
        bool  b;
        float f;
    };

    Data        data;  // 08
    const char* name;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");
extern Setting g_specMaskBegin;                 // 0x20d86d8
extern Setting g_specMaskSpan;                  // 0x20d86f0
extern Setting g_projectedUVNormals;            // 0x20d8d70
extern Setting g_projectedUVNormalsOnCubemap;   // 0x20d8d88

struct NiPoint2
{
    NiPoint2& operator-=(const NiPoint2& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        return *this;
    }
    NiPoint2 operator*(float a_scale) const
    {
        NiPoint2 result = *this;
        result.x *= a_scale;
        result.y *= a_scale;
        return result;
    }
    NiPoint2 operator+(const NiPoint2& a_rhs) const
    {
        NiPoint2 result = *this;
        result.x += a_rhs.x;
        result.y += a_rhs.y;
        return result;
    }

    float x;  // 0
    float y;  // 4
};

inline NiPoint2 operator-(NiPoint2 a_lhs, const NiPoint2& a_rhs) { return a_lhs -= a_rhs; }

// The state shared by all shaders.
struct ShaderManagerState
{
    ShadowSceneNode* shadowSceneNode[4];           // 000
    float            timerValues[5];               // 020
    std::uint8_t     unk34[0x3C];                  // 034
    NiSourceTexture* worldMapOverlayNormal;        // 070
    NiSourceTexture* worldMapOverlayNormalSnow;    // 078
    std::uint8_t     unk80[0x18];                  // 080
    float            landLOFadeSeconds;            // 098
    float            invFrameBufferRange;          // 09C
    float            leafAnimDampenDistStart;      // 0A0
    float            leafAnimDampenDistEnd;        // 0A4
    NiPoint2         oldGridArrayCenter;           // 0A8
    NiPoint2         gridArrayCenter;              // 0B0
    float            gridArrayLerpStart;           // 0B8
    std::uint32_t    currentShaderTechnique;       // 0BC
    std::uint8_t     unkC0[0x08];                  // 0C0
    NiTransform      directionalAmbientTransform;  // 0C8
};
static_assert(offsetof(ShaderManagerState, worldMapOverlayNormal) == 0x70, "worldMapOverlayNormal offset");
static_assert(offsetof(ShaderManagerState, landLOFadeSeconds) == 0x98, "landLOFadeSeconds offset");
static_assert(offsetof(ShaderManagerState, directionalAmbientTransform) == 0xC8, "directionalAmbientTransform offset");
extern ShaderManagerState g_shaderState;  // 0x20d68b0

extern bool     g_landFading;     // 0x33d3d94
extern NiColorA g_color33d3ee8;   // 0x33d3ee8
extern NiColorA g_color33d3ef8;   // 0x33d3ef8
extern float    g_float3436408;   // 0x3436408

void CopyNiColorAToFloat(float* a_destination, const NiColorA* a_source);            // callee at 0x10193a0
void Function15170c0(D3DXMATRIX* a_out, const NiTransform* a_transform);             // callee at 0x15170c0
void Functionfdeec0(const NiTransform& a_transform, bool a_flag, D3DXMATRIX& a_out);  // callee at 0xfdeec0

class BSLightingShader : public BSShader
{
public:
    // The coordinate system the pixel shader lights the surface in.
    enum class Space : std::uint32_t
    {
        SPACE_WORLD = 0,
        SPACE_MODEL = 1
    };

    // The kind of surface, kept in bits 24..29 of the technique.
    enum TechniqueType : std::uint32_t
    {
        kEnvmap = 1,
        kHair = 6,
        kMTLand = 8,
        kLODLand = 9,
        kMultilayerParallax = 11,
        kTreeAnim = 12,
        kLODObjects = 13,
        kLODObjectHD = 15,
        kEye = 16,
        kLODLandNoise = 18,
        kMTLandLODBlend = 19
    };

    enum TechniqueFlag : std::uint32_t
    {
        kSkinned = 1 << 1,
        kSpecular = 1 << 9,
        kSoftLighting = 1 << 10,
        kRimLighting = 1 << 11,
        kBackLighting = 1 << 12,
        kProjectedUV = 1 << 15,
        kAnisoLighting = 1 << 16,
        kAmbientSpecular = 1 << 17,
        kWorldMap = 1 << 18
    };
    static constexpr std::uint32_t kTechniqueTypeMask = 0x3F000000;

    enum RenderFlag : std::uint32_t
    {
        kNoSpecular = 1 << 1,
        kCubeMap = 1 << 3,
        kNoMotionVectors = 1 << 4
    };

    enum VertexConstant : std::uint32_t
    {
        kVSWorld = 0,
        kVSPreviousWorld = 1,
        kVSEyePosition = 2,
        kVSLandBlendParams = 3,
        kVSTreeParams = 4,
        kVSWindTimers = 5,
        kVSTextureProj = 6,
        kVSWorldMapOverlayParameters = 8
    };

    enum PixelConstant : std::uint32_t
    {
        kPSNumLightNumShadowLight = 0,
        kPSPointLightPosition = 1,
        kPSPointLightColor = 2,
        kPSDirLightDirection = 3,
        kPSDirLightColor = 4,
        kPSDirectionalAmbient = 5,
        kPSMaterialData = 7,
        kPSEmitColor = 8,
        kPSSSRParams = 16,
        kPSWorldMapOverlayParametersPS = 17
    };

    void SetupGeometry(BSRenderPass* a_pass, std::uint32_t a_renderFlags) override;  // compared: 0x1549550 (virtual name labelled in bsshader/BSShader_1578980.h)

    static void Function154b6a0(ConstantGroup* a_group, const NiTransform& a_world, std::uint32_t a_index);  // callee at 0x154b6a0
    static void GeometrySetupConstantPointLights(ConstantGroup* a_group, const BSRenderPass* a_pass, const D3DXMATRIX& a_inverseWorld,
        std::int32_t a_lightCount, std::int32_t a_shadowLightCount, float a_worldScale, Space a_space);  // callee at 0x154bb90
    static void Function154c600(ConstantGroup* a_group, const BSMultiIndexTriShape* a_shape, const BSLightingShaderProperty* a_property,
        bool a_enableNormals);  // callee at 0x154c600

    std::uint32_t unk90;                // 90
    std::uint32_t currentRawTechnique;  // 94
    std::uint8_t  unk98[0x60];          // 98
};
static_assert(offsetof(BSLightingShader, currentRawTechnique) == 0x94, "currentRawTechnique offset");
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
