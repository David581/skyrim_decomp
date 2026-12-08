// Source exposure: mixed (community headers; CrashLogger PDB names; sibling body shape; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, body shaped after the cited sibling constructor; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiGeometryData, NiObject, NiRefObject: EXE_RTTI
// NiObject::NiObject, BSReadWriteLock, BSReadWriteLock::BSReadWriteLock: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint2, NiColorA, NiPointer, NiAdditionalGeometryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::NiPoint3, NiPointer::NiPointer, center, radius, _ptr, bound, vertex, normal, color, texture, additionalGeomData, IncRefCount, DecRefCount, DeleteThis, _refCount, _writerThread, _lock, vertices, id, dirtyFlags, dataFlags, unk50, keepFlags, compressFlags, unk62, unk63, x, y, z, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound, NiBound::NiBound, NiGeometryData::NiGeometryData shape (texture set bit and method merged into the data flags, bound from the vertices, next id, consistency reset): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// lock, unk10, packed, ConsistencyMode, kMutableConsistency, kConsistencyMask, SetConsistency, HasPackedData, ComputeFromVertices, nextId20cf038, niPointZero331c458: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nigeometrydata.cpp:861 (file opened while drafting)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (resemblance only; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (resemblance only; file not opened)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resemblance only; file not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (resemblance only; file not opened)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiPoint2
{
public:
    float x;
    float y;
};

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& other) :
        x(other.x),
        y(other.y),
        z(other.z)
    {
    }

    float x;
    float y;
    float z;
};

class NiColorA
{
public:
    float red;
    float green;
    float blue;
    float alpha;
};

// The zero point the engine keeps in writable data (filled at start-up).
extern const NiPoint3 niPointZero331c458;

class NiBound
{
public:
    NiBound() :
        center(niPointZero331c458),
        radius(0.0f)
    {
    }

    void ComputeFromVertices(std::uint32_t count, const NiPoint3* vertices);

    NiPoint3 center;
    float    radius;
};
static_assert(0x10 == sizeof(NiBound), "a bounding sphere is a centre and a radius");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        _InterlockedIncrement(&_refCount);  // references are shared across threads
    }

    void DecRefCount()
    {
        if (_InterlockedDecrement(&_refCount) == 0) {  // the last release deletes the object
            DeleteThis();
        }
    }

    volatile long _refCount;
    std::uint32_t pad0C;
};

class NiObject : public NiRefObject
{
protected:
    NiObject();
};

class BSReadWriteLock
{
public:
    BSReadWriteLock();

    volatile std::uint32_t _writerThread;
    volatile std::uint32_t _lock;
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* object = nullptr) :
        _ptr(object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }

    T* _ptr;
};

class NiAdditionalGeometryData : public NiObject
{
public:
    bool HasPackedData() const { return packed; }

    std::uint8_t unk10[0x7];
    // 17
    bool packed;
};

class NiGeometryData : public NiObject
{
public:
    enum ConsistencyMode : std::uint16_t
    {
        kMutableConsistency = 0,
        kConsistencyMask = 0x7000
    };

    NiGeometryData(std::uint16_t vertexTotal, NiPoint3* vertexArray, NiPoint3* normals, NiColorA* colors,
        NiPoint2* textures, std::uint16_t textureSets, std::uint16_t method);
    ~NiGeometryData() override;

    void SetConsistency(ConsistencyMode consistency)
    {
        NiAdditionalGeometryData* extra = additionalGeomData.get();
        if (extra && extra->HasPackedData()) {
            return;
        }
        dirtyFlags = (dirtyFlags & ~kConsistencyMask) | consistency;
    }

    static std::uint16_t nextId20cf038;

    // 10
    std::uint16_t vertices;
    // 12
    std::uint16_t id;
    // 14
    std::uint16_t dirtyFlags;
    // 16
    std::uint16_t dataFlags;
    // 18
    NiBound bound;
    // 28
    NiPoint3* vertex;
    // 30
    NiPoint3* normal;
    // 38
    NiColorA* color;
    // 40
    NiPoint2* texture;
    // 48
    BSReadWriteLock lock;
    // 50
    std::uint32_t unk50;
    // 58
    NiPointer<NiAdditionalGeometryData> additionalGeomData;
    // 60
    std::uint8_t keepFlags;
    std::uint8_t compressFlags;
    std::uint8_t unk62;
    std::uint8_t unk63;
};
