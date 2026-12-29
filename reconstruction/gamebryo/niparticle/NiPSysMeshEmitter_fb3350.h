// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:453
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_3_f4.cpp:150 (similar body: NiTArray::NiTArray)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:115 (similar body: NiTArray::SetAtGrow)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:293 (similar body: NiTArray::SetAtGrow)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:122 (similar body: NiTArray::Add)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:84 (similar body: NiTArray::SetAtGrow; found by the origin check after drafting; not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:76 (similar body: NiTArray::Add; found by the origin check after drafting; not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_3_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:169 (declaration of NiPSysEmitter)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshEmitter, NiPSysEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray, NiTObjectArray, BSTriShape, NiGeometry, NiColorA, NiPoint3, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MeshEmissionType, InitialVelocityType, emitterMeshes, emitterGeometries, initialVelocityType, emissionType, emissionAxis: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NewArray, growBy: GUESS(low)
// SetSize, SetAt, SetAtGrow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of NiTArray there
// Add: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); a member of NiTArray there
// freeIdx, data: GUESS(low); private members with a leading underscore in CommonLibSSE-NG
// empty: GUESS(low); the value of an empty place, not the method of that name in CommonLibSSE-NG
// kVertices, kFaceCenter, kEdgeCenter, kFaceSurface, kEdgeSurface: GUESS(low); EMIT_FROM_VERTICES and so on in the Fallout 4 decompilation
// kNormals, kRandom, kDirection: GUESS(low); VELOCITY_USE_NORMALS and so on in the Fallout 4 decompilation
// m_fSpeed, m_fSpeedVar, m_fDeclination, m_fDeclinationVar, m_fPlanarAngle, m_fPlanarAngleVar, m_kInitialColor, m_fInitialRadius, m_fRadiusVar, m_fLifeSpan, m_fLifeSpanVar, m_fScale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit gamebryo/niparticle/NiPSysEmitter_fa03b0.h
// unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/niparticle/NiPSysModifier_fa12b0.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class BSTriShape : public NiObject
{
};

class NiGeometry : public NiObject
{
};

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// An array that grows as elements are set; growBy is the number of places it gains at a time.
template <class T>
class NiTArray
{
public:
    NiTArray(std::uint32_t a_capacity, std::uint32_t a_growBy)
    {
        capacity = static_cast<std::uint16_t>(a_capacity);
        growBy = static_cast<std::uint16_t>(a_growBy);
        freeIdx = 0;
        size = 0;
        if (capacity > 0) {
            data = NewArray(capacity);
        } else {
            data = nullptr;
        }
    }
    virtual ~NiTArray();

    static T* NewArray(std::uint32_t a_count);

    void SetSize(std::uint32_t a_size);

    void SetAt(std::uint32_t a_index, const T& a_element)
    {
        static T empty(nullptr);  // what an empty place holds

        if (a_index >= freeIdx) {
            freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element._ptr != empty._ptr) {
                ++size;
            }
        } else if (a_element._ptr != empty._ptr) {
            if (data[a_index]._ptr == empty._ptr) {
                ++size;
            }
        } else if (data[a_index]._ptr != empty._ptr) {
            --size;
        }
        data[a_index] = a_element;
    }

    // noinline: own body at 0xfb5080; the constructor calls it out of line
    __declspec(noinline) std::uint32_t SetAtGrow(std::uint32_t a_index, const T& a_element)
    {
        if (a_index >= capacity) {
            SetSize(a_index + growBy);
        }
        SetAt(a_index, a_element);
        return a_index;
    }

    std::uint32_t Add(const T& a_element) { return SetAtGrow(freeIdx, a_element); }

    T*            data;      // 08
    std::uint16_t capacity;  // 10
    std::uint16_t freeIdx;   // 12
    std::uint16_t size;      // 14
    std::uint16_t growBy;    // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
public:
    NiTObjectArray(std::uint32_t a_capacity, std::uint32_t a_growBy) : NiTArray<T>(a_capacity, a_growBy) {}
    ~NiTObjectArray() override;
};
static_assert(sizeof(NiTObjectArray<NiPointer<BSTriShape>>) == 0x18, "NiTObjectArray size");

// Starts particles with a speed, a direction, a colour and a size.
class NiPSysEmitter : public NiPSysModifier
{
public:
    NiPSysEmitter(const char* a_name, ORDER a_order, float a_speed, float a_speedVariation, float a_declination, float a_declinationVariation, float a_planarAngle,
        float a_planarAngleVariation, NiColorA a_initialColor, float a_initialRadius, float a_lifeSpan, float a_lifeSpanVariation, float a_radiusVariation);
    ~NiPSysEmitter() override;

    float    unk30;              // 30
    float    m_fSpeed;           // 34
    float    m_fSpeedVar;        // 38
    float    m_fDeclination;     // 3C
    float    m_fDeclinationVar;  // 40
    float    m_fPlanarAngle;     // 44
    float    m_fPlanarAngleVar;  // 48
    NiColorA m_kInitialColor;    // 4C
    float    m_fInitialRadius;   // 5C
    float    m_fRadiusVar;       // 60
    float    m_fLifeSpan;        // 64
    float    m_fLifeSpanVar;     // 68
    float    m_fScale;           // 6C
};
static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter size");

// Starts the particles on the surface of meshes.
class NiPSysMeshEmitter : public NiPSysEmitter
{
public:
    enum class MeshEmissionType : std::uint32_t
    {
        kVertices,
        kFaceCenter,
        kEdgeCenter,
        kFaceSurface,
        kEdgeSurface
    };

    enum class InitialVelocityType : std::uint32_t
    {
        kNormals,
        kRandom,
        kDirection
    };

    NiPSysMeshEmitter(const char* a_name, BSTriShape* a_emitterMesh, MeshEmissionType a_emissionType, InitialVelocityType a_velocityType, NiPoint3 a_emissionAxis,
        float a_speed, float a_speedVariation, float a_declination, float a_declinationVariation, float a_planarAngle, float a_planarAngleVariation,
        NiColorA a_initialColor, float a_initialRadius, float a_lifeSpan, float a_lifeSpanVariation, float a_radiusVariation);  // compared: 0xfb3350
    ~NiPSysMeshEmitter() override;

    NiTObjectArray<NiPointer<BSTriShape>> emitterMeshes;        // 70
    NiTObjectArray<NiPointer<NiGeometry>> emitterGeometries;    // 88
    InitialVelocityType                   initialVelocityType;  // A0
    MeshEmissionType                      emissionType;         // A4
    NiPoint3                              emissionAxis;         // A8
};
static_assert(sizeof(NiPSysMeshEmitter) == 0xB8, "NiPSysMeshEmitter size");
