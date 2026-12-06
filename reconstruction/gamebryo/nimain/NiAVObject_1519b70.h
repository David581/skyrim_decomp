// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, BSGeometry, BSTriShape, NiProperty, BSShaderProperty, BSLightingShaderProperty, BSShaderMaterial, BSLightingShaderMaterialBase: EXE_RTTI
// BSShaderProperty::SetFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiPointer, NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRTTI, AsNode, AsTriShape, SetMaterial, properties, flags, material, refractionPower, name, baseRTTI, _ptr, children, _data, _capacity, _freeIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::ApplyRefraction1519b70, lightingPropertyRtti33d49d8, kFlag02, kRefractionFlag, kRefractionLock, ShaderFlagIndex, HasAnyFlag, materialMode, arrayVtable, Slot01, Slot04..Slot08, gap08, gap10, gap14, gap34, gap38, gap40, gap00, gap110, unique, passOn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSTriShape;

struct NiRTTI
{
    const char*   name;
    const NiRTTI* baseRTTI;
};

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;
};

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;
    T*            _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint8_t  gap14[0x4];
};

class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void          Slot01();         // 01
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual BSTriShape*   AsTriShape();     // 09

    // 08
    std::uint8_t gap08[0x8];
};

class BSShaderMaterial
{
public:
    std::uint8_t gap00[0x30];
    // 30
    std::uint32_t materialMode;
    std::uint8_t  gap34[0x4];
};

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    std::uint8_t gap38[0x4C];
    // 84
    float refractionPower;
};
static_assert(0x84 == offsetof(BSLightingShaderMaterialBase, refractionPower), "refraction power sits at 0x84");

class NiProperty : public NiObject
{
};

// the lighting shader property's type descriptor, compared by address only
extern const NiRTTI lightingPropertyRtti33d49d8;

class BSShaderProperty : public NiProperty
{
public:
    enum ShaderFlagIndex : std::uint32_t
    {
        kFlag02 = 2,
        kRefractionFlag = 13
    };

    static constexpr std::uint64_t kRefractionLock = 0x8000;

    bool HasAnyFlag(std::uint64_t mask) const { return (flags & mask) > 0; }

    void SetFlag(ShaderFlagIndex flag, bool set);
    void SetMaterial(BSShaderMaterial* newMaterial, bool unique);

    // 10
    std::uint8_t gap10[0x28];
    // 38
    std::uint64_t flags;
    // 40
    std::uint8_t gap40[0x38];
    // 78
    BSShaderMaterial* material;
};
static_assert(0x78 == offsetof(BSShaderProperty, material), "material sits at 0x78");

class NiAVObject : public NiObject
{
public:
    static void ApplyRefraction1519b70(NiAVObject* object, bool enable, float power, bool passOn);

    // 10
    std::uint8_t gap10[0x100];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x122 == offsetof(NiNode, children) + offsetof(NiTArray<NiPointer<NiAVObject>>, _freeIdx), "child count sits at 0x122");

class BSGeometry : public NiAVObject
{
public:
    // 110
    std::uint8_t gap110[0x10];
    // 120
    NiPointer<NiProperty> properties[0x2];
};
static_assert(0x128 == offsetof(BSGeometry, properties) + sizeof(NiPointer<NiProperty>), "shader property sits at 0x128");

class BSTriShape : public BSGeometry
{
};
