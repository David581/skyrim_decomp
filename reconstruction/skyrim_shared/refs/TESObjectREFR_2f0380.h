// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 symbol map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPrimitive, MakeMultiBoundShape, PRIMITIVE_TYPE: SYMBOLS(tesv-2013-map); as in the merged unit skyrim_shared/forms/BGSPrimitivePlane_212f90.h, whose header brings another NiPoint3 and cannot be included here
// BSMultiBound, BSMultiBoundShape, BSMultiBoundAABB, BSMultiBoundOBB, GetType, GetLength, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2E, GetWithinPoint, SetCenter, center, size, rotation, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSOcclusionShape, BSOcclusionShape::translation, BSOcclusionShape::rotation, BSOcclusionShape::updateFacesOrVertices: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// kTurnedBox: GUESS(low)
// kSphere: GUESS(low); as in skyrim_shared/forms/BGSPrimitivePlane_212f90.h
// NiObject: EXE_RTTI STANDIN; only its slots
// BSMultiBound::operator new: GUESS(low)
// Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, unk14, unk18, unk38: GUESS(low)
// NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; TESObjectREFR, AsActor, data, angle, location, extraList, ExtraDataList, NiPoint3, NiPointer: from bsscript/Actor_6c5220.h and the headers it includes; NiMatrix3: from gamebryo/nimain/NiMatrix3_1d6580.h; labelled there
// MakeRotation, SetTranslation, SetRotation, SetMultiBoundShape, a_extra, a_shape, type, unk10, unk28, unk40, a_angle, a_center, a_out, a_translation, a_rotation, a_size, Slot01, Slot02, Slot03: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "gamebryo/nimain/NiMatrix3_1d6580.h"
#include "bsscript/Actor_6c5220.h"

// The base of the engine's objects, down to the slots that the classes below follow.
class NiObject : public NiRefObject
{
public:
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B();
    virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15();
    virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A();
    virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F();
    virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// The shape that bounds what belongs to a multibound.
class BSMultiBoundShape : public NiObject
{
public:
    // The kind of a box turned any way.
    static constexpr std::uint32_t kTurnedBox = 2;

    virtual std::uint32_t GetType();                      // 25
    virtual float         GetLength();                    // 26
    virtual bool          Unk_27();                       // 27
    virtual void          Unk_28();                       // 28
    virtual bool          Unk_29();                       // 29
    virtual void          Unk_2A();                       // 2A
    virtual void          Unk_2B();                       // 2B
    virtual bool          GetWithinPoint(const NiPoint3& a_center);  // 2C
    virtual void          SetCenter(const NiPoint3& a_center);       // 2D
    virtual void          Unk_2E();                                  // 2E

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

// The shape that is a box.
class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    std::uint32_t unk18;     // 18
    NiPoint3      center;    // 1C
    std::uint32_t unk28;     // 28
    NiPoint3      size;      // 2C
    std::uint32_t unk38[2];  // 38
};

// The shape that is a box turned any way.
class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    NiMatrix3 rotation;  // 40
};
static_assert(offsetof(BSMultiBoundOBB, rotation) == 0x40, "BSMultiBoundOBB::rotation offset");

class BSMultiBound : public NiObject
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    BSMultiBound();  // callee at 0xfcd890

    std::uint8_t                 unk10[0x8];  // 10
    NiPointer<BSMultiBoundShape> data;        // 18
};
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

// A shape that hides what is behind it.
class BSOcclusionShape : public NiObject
{
public:
    // Moves the shape, and marks its faces as out of date.
    void SetTranslation(const NiPoint3& a_translation)
    {
        translation = a_translation;
        updateFacesOrVertices = true;
    }

    // Turns the shape, and marks its faces as out of date.
    void SetRotation(const NiMatrix3& a_rotation)
    {
        rotation = a_rotation;
        updateFacesOrVertices = true;
    }

    NiPoint3     translation;            // 10
    NiMatrix3    rotation;               // 1C
    std::uint8_t unk40[0x4];             // 40
    bool         updateFacesOrVertices;  // 44
};
static_assert(offsetof(BSOcclusionShape, updateFacesOrVertices) == 0x44, "BSOcclusionShape::updateFacesOrVertices offset");

// The simple volume of a reference that has one.
class BGSPrimitive
{
public:
    enum PRIMITIVE_TYPE : std::uint32_t
    {
        kSphere = 2
    };

    virtual ~BGSPrimitive();  // 00
    virtual void Slot01();    // 01
    virtual void Slot02();    // 02
    virtual void Slot03();    // 03
    virtual BSMultiBoundShape* MakeMultiBoundShape(NiPoint3& a_angle);  // 04

    PRIMITIVE_TYPE type;  // 08
};
static_assert(offsetof(BGSPrimitive, type) == 0x08, "BGSPrimitive::type offset");

// The rotation of the reference; an actor only turns around the upright axis.
inline void TESObjectREFR::MakeRotation(NiMatrix3& a_out)
{
    if (AsActor()) {
        a_out.SetEulerAnglesXYZ(0.0f, 0.0f, data.angle.z);
    } else {
        a_out.SetEulerAnglesXYZ(data.angle.x, data.angle.y, data.angle.z);
    }
}

// Gives the multibound of a reference another shape, and makes the multibound when there is none.
inline void SetMultiBoundShape(ExtraDataList& a_extra, BSMultiBoundShape* a_shape)
{
    NiPointer<BSMultiBound> multiBound(a_extra.GetMultibound());
    if (!multiBound) {
        multiBound = new BSMultiBound();
        a_extra.SetMultiBound(multiBound.get());
    }
    multiBound->data = a_shape;
}
