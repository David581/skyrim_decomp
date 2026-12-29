// Source exposure: mixed (the merged AutoMemContext.h with its own sources; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletData, CellMopp_3fb2f0::HeightFieldWeldingTasklet: EXE_RTTI; the class is CellMopp::HeightFieldWeldingTasklet
// hkReferencedObject::RemoveReference, hkpTriSampledHeightFieldCollection, hkpTriSampledHeightFieldCollection::sub_140A59560: CRASHLOGGER_PDB(59818@2026.10.24)
// CellMopp_3fb2f0::HeightFieldWeldingTasklet::Unk_02, BSWin32TaskletData::Unk_01, HeightFieldShape, HeightFieldShape::collection, ShapeHolder, ShapeHolder::Reset, shape, kWeldingMemoryContext, unk00, unk08: GUESS(low)
// hkReferencedObject, HeightFieldShape: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class HeightFieldShape;

class hkReferencedObject
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

class hkpTriSampledHeightFieldCollection
{
public:
    void sub_140A59560(HeightFieldShape* a_shape, void* a_arg2, bool a_arg3, bool a_arg4);  // callee at 0xb37940
};

// The shape that owns the collection of height field triangles.
class HeightFieldShape : public hkReferencedObject
{
public:
    std::uint8_t                        unk00[0x30];  // 00
    hkpTriSampledHeightFieldCollection* collection;   // 30
};
static_assert(offsetof(HeightFieldShape, collection) == 0x30, "HeightFieldShape::collection offset");

// Holds a reference on a shape.
class ShapeHolder
{
public:
    // Gives up the reference.
    void Reset()
    {
        if (shape) {
            shape->RemoveReference();
        }
        shape = nullptr;
    }

    HeightFieldShape* shape;  // 00
};

class BSWin32TaskletData
{
public:
    virtual ~BSWin32TaskletData();  // 00
    virtual void Unk_01();          // 01
    virtual void Unk_02();          // 02
};

class CellMopp_3fb2f0
{
public:
    // The merged HeightFieldWeldingTasklet lacks this virtual function.
    class HeightFieldWeldingTasklet : public BSWin32TaskletData
    {
    public:
        void Unk_02() override;  // compared: 0x3fb2f0

        std::uint8_t unk08[0x20];  // 08
        ShapeHolder  shape;        // 28
    };
    static_assert(offsetof(HeightFieldWeldingTasklet, shape) == 0x28, "HeightFieldWeldingTasklet::shape offset");
};
