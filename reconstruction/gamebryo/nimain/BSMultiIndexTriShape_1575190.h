// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiIndexTriShape, BSTriShape: EXE_RTTI
// BSMultiIndexTriShape::altIndexBuffer, altPrimCount, materialProjection, additionalShaderProperty, useAdditionalTriList, materialParams, BSGeometry::type: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiIndexTriShape::BSMultiIndexTriShape, BSTriShape::BSTriShape: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSGeometryType, kMultiIndexTriShape, IndexBuffer, BSShaderProperty, MaterialColor1575190, ColorValues1575190, unk08, unk151, unk1AC, unk1B9, unk1BA, refCount, r, g, b, a: GUESS(low)
// Adapted bodies: none
// The release helper resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiPointer::ptr: GUESS(low); names not taken from a source
// BSMultiIndexTriShape::materialScale, BSMultiIndexTriShape::normalDampener: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>
#include <intrin.h>

struct IndexBuffer;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // 08
    long          refCount;
    // 0C
    std::uint32_t unk0C;
};

class BSShaderProperty : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr)
    {}

    NiPointer& operator=(T* a_object)
    {
        T* old = ptr;
        if (old != a_object) {
            ptr = a_object;
            if (old) {
                // interlocked release: the counter is shared between threads
                const long count = _InterlockedDecrement(&old->refCount);
                if (count == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    ~NiPointer()
    {
        if (ptr) {
            // interlocked release: the counter is shared between threads
            const long count = _InterlockedDecrement(&ptr->refCount);
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }

    T* ptr;
};

// The geometry type byte the constructor stores; the other types are left out.
enum class BSGeometryType : std::uint8_t
{
    kMultiIndexTriShape = 7
};

class BSTriShape
{
public:
    BSTriShape();
    virtual ~BSTriShape();

    // 08
    std::uint8_t   unk08[0x148];
    // 150
    BSGeometryType type;
    // 151
    std::uint8_t   unk151[0xF];
};
static_assert(0x160 == sizeof(BSTriShape), "BSTriShape size");

// Four floats that start out zero; they sit at an offset that is not 8-aligned.
struct MaterialColor1575190
{
    float r = 0.0f;
    float g = 0.0f;
    float b = 0.0f;
    float a = 0.0f;
};

class BSMultiIndexTriShape : public BSTriShape
{
public:
    BSMultiIndexTriShape();

    // 160
    IndexBuffer*         altIndexBuffer;
    // 168
    std::uint32_t        altPrimCount;
    // 16C
    float                materialProjection[0x10];
    // 1AC
    std::uint32_t        unk1AC;
    // 1B0
    NiPointer<BSShaderProperty> additionalShaderProperty;
    // 1B8
    bool                 useAdditionalTriList;
    // 1B9
    std::uint8_t         unk1B9;
    // 1BA
    std::uint16_t        unk1BA;
    // 1BC
    MaterialColor1575190 materialParams;
    // 1CC
    float                materialScale;
    // 1D0
    float                normalDampener;
    // 1D4
    std::uint32_t        unk1D4;
};
static_assert(0x1D8 == sizeof(BSMultiIndexTriShape), "BSMultiIndexTriShape size");
