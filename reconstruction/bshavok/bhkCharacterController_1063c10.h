// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); names of the 2013 symbol map).
// Code origin: adapted from the Fallout 4 decompilation; layout, offsets and the members follow the pinned image listing and the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: bhkCharacterController::~bhkCharacterController from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_f4.cpp:146
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkCharacterController, bhkICharOrientationController, bhkCharacterMoveFinishEvent: EXE_RTTI
// NiRefObject, DeleteThis, NiPointer, hkRefPtr, BSTEventSource, BSTHashMap, NiExtraData, BSBound, hkpCharacterContext, hkpRigidBody, bhkShape, RemoveReference, unk270: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount, _ptr, collisionBound, bumperCollisionBound, orientationCtrl, context, shapes, supportBody, bumpedForce, bumpedBody, bumpedCharCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearHurtfulHits, DeleteWithController, DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableBase, ClearEachImpl: SYMBOLS(tesv-2013-map)
// damageImpacts: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// g_refObjectCount331c620, DropHit_106a700, kCharacterMemoryContext, a_key, a_value, a_visit, a_release, the slots without a purpose and the unk members: GUESS(low)
// BSBound::center, BSBound::extents, hkpCharacterContext::memSizeAndFlags, hkpCharacterContext::referenceCount, hkpCharacterContext::characterType, hkpCharacterContext::stateManager, hkpCharacterContext::currentState, hkpCharacterContext::previousState, hkpCharacterContext::filterEnable, hkpCharacterContext::maxLinearAcceleration, hkpCharacterContext::maxLinearVelocity, hkpCharacterContext::gain: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterContext::unk0C, BSTScatterTableBase::capacity, BSTScatterTableBase::freeCount, BSTScatterTableBase::lastFree, BSTScatterTableBase::sentinel, BSTScatterTableBase::entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

// How many counted engine objects are alive.
extern long g_refObjectCount331c620;

// The allocation context the character code switches to.
const std::uint32_t kCharacterMemoryContext = 0x36;

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Objects are created and deleted on several threads.
        _InterlockedDecrement(&g_refObjectCount331c620);
    }

    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // Objects are shared between threads; the last user deletes.
        long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class bhkShape : public NiRefObject
{
};

// Holds one counted reference to an engine object.
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class hkpRigidBody
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Holds one counted reference to a physics object.
template <class T>
class hkRefPtr
{
public:
    ~hkRefPtr() { *this = nullptr; }

    // Lets go of the object.
    hkRefPtr& operator=(std::nullptr_t)
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
        return *this;
    }

    T* _ptr;  // 00
};

class NiExtraData : public NiRefObject
{
public:
    ~NiExtraData() override;  // callee at 0xef9b00

    std::uint64_t unk10;  // 10
};

class BSBound : public NiExtraData
{
public:
    float center[3];   // 18
    float extents[3];  // 24
};
static_assert(sizeof(BSBound) == 0x30, "BSBound size");

class bhkCharacterMoveFinishEvent;

template <class Event>
class BSTEventSource
{
public:
    ~BSTEventSource();  // callee at 0x1068e50

    std::uint8_t unk00[0x58];  // 00
};

class hkpCharacterContext
{
public:
    virtual ~hkpCharacterContext();  // callee at 0xb97840

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t referenceCount;    // 0A
    std::uint32_t unk0C;            // 0C
    std::uint32_t characterType;    // 10
    const void* stateManager;       // 18
    std::uint32_t currentState;     // 20
    std::uint32_t previousState;    // 24
    bool filterEnable;              // 28
    float maxLinearAcceleration;    // 2C
    float maxLinearVelocity;        // 30
    float gain;                     // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// Decides which way a character faces.
class bhkICharOrientationController
{
public:
    virtual ~bhkICharOrientationController();  // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual void Slot03();                     // 03
    virtual void Slot04();                     // 04
    virtual void Slot05();                     // 05
    virtual void Slot06();                     // 06
    virtual void Slot07();                     // 07
    virtual void Slot08();                     // 08
    virtual void Slot09();                     // 09
    virtual bool DeleteWithController();       // 0A
};

// Cleans up one entry of the table; at 0x106a700.
void DropHit_106a700(void* const& a_key, void* const& a_value);

template <class Key, class Value>
class BSTScatterTableBase
{
public:
    // Empties the table; the last argument also gives its storage back. Callee at 0x10687e0.
    void ClearEachImpl(void (&a_visit)(const Key&, const Value&), bool a_release);

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    const void* sentinel;     // 10
    std::uint64_t unk18;      // 18
    void* entries;            // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    ~BSTHashMap()
    {
        table.ClearEachImpl(DropHit_106a700, true);
    }

    std::uint64_t                   unk00;  // 00
    BSTScatterTableBase<Key, Value> table;  // 08
};
static_assert(sizeof(BSTHashMap<void*, void*>) == 0x30, "BSTHashMap size");

// Moves a character through the physics world.
class bhkCharacterController : public NiRefObject, public BSTEventSource<bhkCharacterMoveFinishEvent>
{
public:
    ~bhkCharacterController() override;  // 00, compared: 0x1063c10

    void ClearHurtfulHits();  // callee at 0x10667c0

    std::uint8_t                   unk068[0xB8];               // 068
    BSBound                        collisionBound;             // 120
    BSBound                        bumperCollisionBound;       // 150
    std::uint64_t                  unk180[2];                  // 180
    bhkICharOrientationController* orientationCtrl;            // 190
    std::uint8_t                   unk198[0x48];               // 198
    hkpCharacterContext            context;                    // 1E0
    std::uint8_t                   unk218[0x58];               // 218
    NiPointer<NiRefObject>         unk270;                     // 270
    std::uint64_t                  unk278;                     // 278
    NiPointer<bhkShape>            shapes[2];                  // 280
    std::uint8_t                   unk290[0x20];               // 290
    hkRefPtr<hkpRigidBody>         supportBody;                // 2B0
    float                          bumpedForce;                // 2B8
    std::uint32_t                  unk2BC;                     // 2BC
    hkRefPtr<hkpRigidBody>         bumpedBody;                 // 2C0
    hkRefPtr<hkpRigidBody>         bumpedCharCollisionObject;  // 2C8
    BSTHashMap<void*, void*>       damageImpacts;              // 2D0
    std::uint64_t                  unk300[6];                  // 300
};
static_assert(offsetof(bhkCharacterController, collisionBound) == 0x120, "bhkCharacterController::collisionBound offset");
static_assert(offsetof(bhkCharacterController, orientationCtrl) == 0x190, "bhkCharacterController::orientationCtrl offset");
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
static_assert(offsetof(bhkCharacterController, unk270) == 0x270, "bhkCharacterController::unk270 offset");
static_assert(offsetof(bhkCharacterController, shapes) == 0x280, "bhkCharacterController::shapes offset");
static_assert(offsetof(bhkCharacterController, supportBody) == 0x2B0, "bhkCharacterController::supportBody offset");
static_assert(offsetof(bhkCharacterController, damageImpacts) == 0x2D0, "bhkCharacterController::damageImpacts offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");
