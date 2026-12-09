// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 (resemblance only; file not opened)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiObjectNET, NiAVObject, NiNode, NiTimeController, NiInterpController, NiMultiTargetTransformController: EXE_RTTI
// NiRTTI, NiPointer, NiTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRTTI, AsNode, GetInterpolatorCount, name, baseRTTI, _ptr, controllers, next, targets, flags, kSaveExternalGeometryData, children, _data, _capacity, _freeIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::ClearTargetGeometryFlags1051f10, NiAVObject::Visit1055b50, FindMultiTargetController, IsKindOf, multiTargetRtti331ddb8, Slot01, Slot04..Slot2E, gap08, gap10, gap14, gap20, gap30, gap48, gapF8, arrayVtable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

struct NiRTTI
{
    const char*   name;
    const NiRTTI* baseRTTI;
};

// Whether a type descriptor is the given type or derives from it.
inline bool IsKindOf(const NiRTTI* rtti, const NiRTTI* type)
{
    while (rtti) {
        if (rtti == type) {
            return true;
        }
        rtti = rtti->baseRTTI;
    }
    return false;
}

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;
};

class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void          Slot01();         // 01
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03

    // 08
    std::uint8_t gap08[0x8];
};

class NiTimeController;

class NiObjectNET : public NiObject
{
public:
    // 10
    std::uint8_t gap10[0x8];
    // 18
    NiPointer<NiTimeController> controllers;
    // 20
    std::uint8_t gap20[0x10];
};
static_assert(0x30 == sizeof(NiObjectNET), "named object part ends at 0x30");

class NiAVObject : public NiObjectNET
{
public:
    enum Flag : std::uint32_t
    {
        kSaveExternalGeometryData = 1u << 9
    };

    static void ClearTargetGeometryFlags1051f10(NiAVObject* object);
    static void Visit1055b50(NiAVObject* object);

    // 30
    std::uint8_t gap30[0xC4];
    // F4
    std::uint32_t flags;
    // F8
    std::uint8_t gapF8[0x18];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object part ends at 0x110");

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

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x122 == offsetof(NiNode, children) + offsetof(NiTArray<NiPointer<NiAVObject>>, _freeIdx), "child count sits at 0x122");

class NiTimeController : public NiObject
{
public:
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

    // 10
    std::uint8_t gap10[0x30];
    // 40
    NiPointer<NiTimeController> next;
};

class NiInterpController : public NiTimeController
{
public:
    virtual std::uint16_t GetInterpolatorCount() const;  // 2F
};

// the multi-target controller's type descriptor, compared by address only
extern const NiRTTI multiTargetRtti331ddb8;

class NiMultiTargetTransformController : public NiInterpController
{
public:
    // 48
    void* gap48;
    // 50
    NiAVObject** targets;
};
static_assert(0x50 == offsetof(NiMultiTargetTransformController, targets), "targets sit at 0x50");

// The first multi-target controller in an object's controller list.
inline NiMultiTargetTransformController* FindMultiTargetController(NiObjectNET* object)
{
    for (NiTimeController* controller = object->controllers.get(); controller; controller = controller->next.get()) {
        NiMultiTargetTransformController* found = IsKindOf(controller->GetRTTI(), &multiTargetRtti331ddb8) ?
                                                      static_cast<NiMultiTargetTransformController*>(controller) :
                                                      nullptr;
        if (found) {
            return found;
        }
    }
    return nullptr;
}
