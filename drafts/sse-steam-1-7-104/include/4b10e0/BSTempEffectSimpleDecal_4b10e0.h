// Source exposure: mixed (community declarations through merged units, pinned image listing and project cookbook).
// Code origin: original reconstruction using the member names in BSTempEffectSimpleDecal_4b0900.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectSimpleDecal, BSTriShape, NiAVObject, NiPoint3, NiPoint2, NiMatrix3, NiPlane, NiTransform, NiRTTI, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// x, y, z, entry, normal, constant, rotate, translate, scale, local, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// effect3D, unk50, permanent, origin1, direction1, origin2, direction2, planes, emitterRotation, width, height, depth, subTextureIndex, unk1D4, twoSided, unk1D6: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProjectOnto: GUESS(medium)
// GetColumn, a_result, Inverse, MakeZero, TransformPoints, IsKindOf, ClipShape, PrepareBuffers, GetDecalHeap, BuildTangents, CreateDecalShape, Allocate, Free: GUESS(low)
// name, base, vertexCount, triangleCount, vertices, positions, normals, texCoords, textureData, colors, indices, g_projectionType, g_zeroPoint331c458, g_inverseTolerance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../../reconstruction/skyrim_shared/tempeffects/BSTempEffect.h"
#include "../../../../reconstruction/skyrim_shared/tempeffects/BSTempEffectSimpleDecal_4b0f70.h"

struct NiPoint2
{
    float x, y;
};

struct NiPoint3
{
    // Construct or copy a point by its three coordinates.
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_p) : x(a_p.x), y(a_p.y), z(a_p.z) {}
    // Copy all three coordinates into an existing point.
    NiPoint3& operator=(const NiPoint3& a_p)
    {
        x = a_p.x;
        y = a_p.y;
        z = a_p.z;
        return *this;
    }

    float x, y, z;
};

struct NiMatrix3
{
    // Read one matrix column as a basis vector.
    void GetColumn(unsigned a_index, NiPoint3& a_result) const
    {
        a_result.x = entry[0][a_index];
        a_result.y = entry[1][a_index];
        a_result.z = entry[2][a_index];
    }

    void MakeZero();
    bool Inverse(NiMatrix3& a_out) const;
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const;
    void TransformPoints(const NiPoint3& a_offset, unsigned a_count, const NiPoint3* a_src, NiPoint3* a_dst) const;

    float entry[3][3];
};

struct NiPlane
{
    NiPlane();
    NiPlane(const NiPoint3& a_normal, float a_constant);

    NiPoint3 normal;
    float constant;
};

struct NiTransform
{
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};

class NiRTTI
{
public:
    const char* name;
    const NiRTTI* base;
};

class NiAVObject : public NiObject
{
public:
    std::uint8_t unk10[0x38];
    NiTransform local;  // 48
    NiTransform world;  // 7C
};

class BSTriShape : public NiAVObject
{
};

class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, unsigned a_alignment);
    void Free(void* a_buffer);
};

extern const NiRTTI g_projectionType;
extern const NiPoint3 g_zeroPoint331c458;
extern const float g_inverseTolerance;
ScrapHeap* GetDecalHeap(void* a_manager, unsigned a_index);
void BuildTangents(int a_triangles, const std::uint16_t* a_indices, int a_vertices, const NiPoint3* a_positions,
    const NiPoint2* a_uv, const NiPoint3* a_normals, NiPoint3* a_tangents, NiPoint3* a_bitangents);
BSTriShape* CreateDecalShape(int a_triangles, const std::uint16_t* a_indices, int a_vertices, const NiPoint3* a_positions,
    const NiPoint2* a_uv, const void* a_extraUV, const NiPoint3* a_normals, const NiPoint3* a_tangents,
    const NiPoint3* a_bitangents, const void* a_colors, void*, void*, void*, void*, void*);

// The projection pass uses separate working arrays and buffers for the finished shape.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    bool ProjectOnto(BSTriShape* a_shape);  // compared: 0x4b10e0
    void ClipShape(BSTriShape* a_shape);
    void PrepareBuffers();

    std::uint8_t unk30[0x18];
    BSTriShape* effect3D;          // 048
    std::uint32_t unk50;           // 050
    bool permanent;                // 054
    std::uint8_t unk55[0x13];
    NiPoint3 origin1;              // 068
    NiPoint3 direction1;           // 074
    NiPoint3 origin2;              // 080
    NiPoint3 direction2;           // 08C
    NiPlane planes[6];             // 098
    int vertexCount;               // 0F8
    int triangleCount;             // 0FC
    NiPoint3* vertices;            // 100
    NiPoint3* positions;           // 108
    std::uint8_t unk110[8];
    NiPoint3* normals;             // 118
    NiPoint2* texCoords;           // 120
    NiPoint2* textureData;         // 128
    std::uint8_t unk130[8];
    void* colors;                  // 138
    std::uint8_t unk140[8];
    std::uint16_t* indices;        // 148
    std::uint8_t unk150[0x34];
    NiMatrix3 emitterRotation;     // 184
    std::uint32_t unk1A8;
    float width, height, depth;    // 1AC
    std::uint8_t subTextureIndex;  // 1B8
    std::uint8_t unk1B9[0x1B];
    bool unk1D4;
    bool twoSided;
    bool unk1D6;
    std::uint8_t unk1D7[9];
};
static_assert(offsetof(BSTempEffectSimpleDecal, vertexCount) == 0xF8, "vertexCount offset");
static_assert(offsetof(BSTempEffectSimpleDecal, emitterRotation) == 0x184, "emitterRotation offset");
static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "BSTempEffectSimpleDecal size");
