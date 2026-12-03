// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none; the origin check reports NiRefObject::IncRefCount, NiPointer::~NiPointer, NiPointer::operator= and NiPoint3::operator= as similar to the sibling files cited below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// TESWaterReflections, TESWaterReflections::flags, TESWaterReflections::reflectPlane, TESWaterReflections::cubeMapCamera, TESWaterReflections::waterMaterial, TESWaterReflections::cubeMapSides, TESWaterReflections::unk24, CubeMapSide, CubeMapSide::idx, CubeMapSide::unk04, BSWaterShaderMaterial::staticReflectionTexture, BSWaterShaderMaterial::plane: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterReflections::ctor_WithFlags, TESWaterReflections::sorter, TESWaterReflections::cullingProcess, TESWaterReflections::reflectionUpdateTimer, TESWaterReflections::currentCubeMapFace, TESWaterReflections::activeThisFrame, BSShaderAccumulator, BSCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWaterReflections::SetFlag: SYMBOLS(fo4-pdb)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPoint3, NiPlane, BSCubeMapCamera, BSWaterShaderMaterial, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// g_niObjectCount, RequestTexture, g_waterReflectionUnk3204038, TestBit, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// volatile: the counter is changed atomically with interlocked operations
extern volatile long g_niObjectCount;
extern std::uint8_t g_waterReflectionUnk3204038;

class NiRefObject
{
public:
    // hot path: the engine counts live objects atomically
    NiRefObject() : m_uiRefCount(0) { _InterlockedIncrement(&g_niObjectCount); }
    // hot path: the engine counts live objects atomically
    virtual ~NiRefObject() { _InterlockedDecrement(&g_niObjectCount); }
    virtual void DeleteThis();  // 01

    // hot path: the engine counts references atomically, as NiRefObject::IncRefCount does
    void IncRefCount() { _InterlockedIncrement(&m_uiRefCount); }
    void DecRefCount()
    {
        // hot path: the engine releases references atomically, as NiRefObject::DecRefCount does
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }
    NiPointer& operator=(const NiPointer& a_other)
    {
        return *this = a_other._ptr;
    }

    NiPointer& operator=(T* a_object)
    {
        T* old = _ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct NiPlane
{
    NiPlane() = default;
    NiPlane(const NiPlane& a_other) : normal(a_other.normal), constant(a_other.constant) {}
    NiPlane& operator=(const NiPlane& a_other)
    {
        normal = a_other.normal;
        constant = a_other.constant;
        return *this;
    }

    NiPoint3 normal;
    float constant;
};

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class BSCubeMapCamera : public NiRefObject {};
class BSShaderAccumulator : public NiRefObject {};
class BSCullingProcess;
class NiSourceTexture : public NiRefObject {};

class BSWaterShaderMaterial
{
public:
    std::uint8_t unk00[0x38];
    NiPointer<NiSourceTexture> staticReflectionTexture;  // 038
    std::uint8_t unk40[0x140 - 0x40];
    NiPlane plane;                                       // 140
};
static_assert(offsetof(BSWaterShaderMaterial, staticReflectionTexture) == 0x38, "staticReflectionTexture");
static_assert(offsetof(BSWaterShaderMaterial, plane) == 0x140, "plane");

std::uint32_t RequestTexture(
    const char* a_path,
    NiPointer<NiSourceTexture>& a_outTexture,
    bool a_unk3,
    bool a_unk4,
    std::uint32_t a_unk5,
    bool a_unk6,
    bool a_unk7);

struct CubeMapSide
{
    CubeMapSide();
    ~CubeMapSide();

    std::uint32_t idx;    // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(CubeMapSide) == 0x8, "CubeMapSide size");

class TESWaterReflections : public NiRefObject
{
public:
    TESWaterReflections(
        const NiPlane& a_plane,
        BSWaterShaderMaterial* a_material,
        std::uint16_t a_flags,
        const char* a_texturePath);
    ~TESWaterReflections() override;

    void SetFlag(std::uint16_t a_flag, bool a_set)
    {
        if (a_set)
        {
            flags |= a_flag;
        }
        else
        {
            flags &= static_cast<std::uint16_t>(~a_flag);
        }
    }

    std::uint16_t flags;                      // 10
    NiPlane reflectPlane;                     // 14
    std::uint32_t unk24;                      // 24
    NiPointer<BSCubeMapCamera> cubeMapCamera; // 28
    NiPointer<BSShaderAccumulator> sorter;    // 30
    BSCullingProcess* cullingProcess;         // 38
    BSWaterShaderMaterial* waterMaterial;     // 40
    float reflectionUpdateTimer;              // 48
    std::uint32_t currentCubeMapFace;         // 4C
    CubeMapSide cubeMapSides[6];              // 50
    bool activeThisFrame;                     // 80
};
static_assert(offsetof(TESWaterReflections, cubeMapSides) == 0x50, "cubeMapSides");
static_assert(sizeof(TESWaterReflections) == 0x88, "TESWaterReflections size");
