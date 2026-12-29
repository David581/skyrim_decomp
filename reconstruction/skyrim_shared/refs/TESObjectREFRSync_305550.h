// Source exposure: mixed (momusdigital/f4_decomp sibling source; the pinned image listing and its run-time type information; CrashLogger PDB names; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_7_o2.cpp:737 resembles REFRSyncController::Remove (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_7_f4.cpp:93 resembles REFRSyncController::operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_7_f4_mnipoint3copy.cpp:134 (the names of the members only)
// TESObjectREFRSync, REFRSyncController, ms_RTTI, Remove, GetCollisionObject, GetController, RemoveController: CRASHLOGGER_PDB(59818@2026.10.24); TESObjectREFRSync is a class as in skyrim_shared/refs/TESObjectREFRSync_304e80.h
// REFRSyncController::Add and its parameters: as in the merged skyrim_shared/refs/TESObjectREFRSync_304e80.h, labelled there
// NiRTTI, NiTimeController, NiRefObject, NiObject, NiObjectNET, NiAVObject, bhkRigidBody, bhkNiCollisionObject, AsBhkRigidBody, bhkNiCollisionObject::body, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// hTarget, hSource, spSourceObject, spSource, ExtraTrans: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The constructor, its parameters, kObjectContext, SlotNN and unk names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"
#include "BSPointerHandle_4792c0.h"

class NiRTTI;
class NiTimeController;
class bhkRigidBody;

class NiObject : public NiRefObject
{
public:
    virtual void          Slot02();          // 02
    virtual void          Slot03();          // 03
    virtual void          Slot04();          // 04
    virtual void          Slot05();          // 05
    virtual void          Slot06();          // 06
    virtual void          Slot07();          // 07
    virtual void          Slot08();          // 08
    virtual void          Slot09();          // 09
    virtual void          Slot0A();          // 0A
    virtual void          Slot0B();          // 0B
    virtual void          Slot0C();          // 0C
    virtual void          Slot0D();          // 0D
    virtual void          Slot0E();          // 0E
    virtual void          Slot0F();          // 0F
    virtual void          Slot10();          // 10
    virtual void          Slot11();          // 11
    virtual void          Slot12();          // 12
    virtual void          Slot13();          // 13
    virtual void          Slot14();          // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
};

class NiObjectNET : public NiObject
{
public:
    NiTimeController* GetController(const NiRTTI* a_rtti) const;    // callee at 0xeeb7a0
    void              RemoveController(NiTimeController* a_controller);  // callee at 0xeeb3a0
};

// Ties a body of the physics to an object of the scene.
class bhkNiCollisionObject : public NiObject
{
public:
    void*         sceneObject;  // 10
    std::uint16_t flags;        // 18
    std::uint16_t unk1A;        // 1A
    std::uint32_t unk1C;        // 1C
    NiObject*     body;         // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

class NiAVObject : public NiObjectNET
{
public:
    bhkNiCollisionObject* GetCollisionObject() const;  // callee at 0x405a50
};

// Changes an object of the scene with time. Partial view: its own virtual functions are left out.
class NiTimeController : public NiObject
{
public:
    std::uint16_t     flags;             // 10
    std::uint16_t     unk12;             // 12
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    std::uint32_t     unk34;             // 34
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Keeps the 3D of one reference in step with an object of another one.
class TESObjectREFRSync
{
public:
    class REFRSyncController : public NiTimeController
    {
    public:
        REFRSyncController(ObjectRefHandle a_source, NiAVObject* a_sourceObject, bhkRigidBody* a_body, ObjectRefHandle a_target, NiAVObject* a_target3D, const NiTransform& a_offset);  // callee at 0x305860

        // Gives the target's 3D a controller that follows the source object; null when none was made.
        static REFRSyncController* Add(const ObjectRefHandle& a_target, NiAVObject* a_target3D, const ObjectRefHandle& a_source, NiAVObject* a_sourceObject, const NiTransform& a_offset, bool a_syncWithRigidBody);  // compared: 0x305550

        // Takes such a controller off an object; false when it had none. Written as in the merged gamebryo/nimain/NiNode_305760.cpp.
        static bool Remove(NiObjectNET* a_object)
        {
            if (!a_object) {
                return false;
            }
            NiTimeController* const controller = a_object->GetController(&ms_RTTI);
            if (!controller) {
                return false;
            }
            a_object->RemoveController(controller);
            return true;
        }

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        static const NiRTTI ms_RTTI;  // rva: 0x31df440

        ObjectRefHandle         hTarget;         // 48
        ObjectRefHandle         hSource;         // 4C
        NiPointer<NiAVObject>   spSourceObject;  // 50
        NiPointer<bhkRigidBody> spSource;        // 58
        NiTransform             ExtraTrans;      // 60
    };
    static_assert(sizeof(REFRSyncController) == 0x98, "REFRSyncController size");
};
