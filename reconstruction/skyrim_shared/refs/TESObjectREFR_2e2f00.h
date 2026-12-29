// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; symbol file names of Fallout: New Vegas; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; layouts, constants and calls checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:288 TESObjectREFR::SetSequencePosition
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:10650 TESObjectREFR::SetSequencePosition, which calls EndSequence
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:7308 TESObjectREFR::EndSequence
// Adapted bodies: TESObjectREFR::EndSequence from the New Vegas sibling; TESObjectREFR::Get3D2, NiTimeController::SetActive and NiControllerManager::DeactivateAll from the Fallout 4 sibling (CC0-1.0)
// TESObjectREFR and its methods, LOADED_REF_DATA: from skyrim_shared/refs/TESObjectREFR_180a90.h, labelled there; NiControllerSequence: from gamebryo/nianimation/BSAnimGroupSequence_21ff50.h; NiObject, NiAVObject, NiUpdateData, NiTObjectArray: from gamebryo/nimain/NiAVObject_193770.h; labelled there
// TESObjectCELL: from skyrim_shared/world/TESObjectCELL_2dfa60.h; TaskQueueInterface: from bscore/TaskQueueInterface_667b50.h; IsTaskPoolRequired: from unmapped/support/FreeFunction_6e49e0.h; labelled there
// NiTimeController, NiTimeController::flags, kActive, NiControllerManager, sequenceArray, activeSequences, NiTPrimitiveSet, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// DeactivateAll, SetActive, bActive, fEaseOutTime, NiTimeController::unk12: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apSequence: SYMBOLS(fnv-x360-pdb)
// AnimGroup209a6c0, AnimGroup209a6c0::name, AnimGroup209a6c0::unk08, g_animGroups209a6c0: GUESS(low); as in the merged bsscript/GameFunctions_35e190.h
// kUnequipGroup: OBSERVED; the entry of the game's table that has this name
// tlsOverrideRef_tls_0x5f8, tlsOverrideNode_tls_0x5f0: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2f5240.h
// RunCollisionCommandC, object, option, intoChildren, force: GUESS(low); as in the merged gamebryo/nimain/BSFadeNode_104cd50.h
// g_taskQueue3242650: GUESS(low); the name of many merged units
// object3D, taskQueue, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/TaskQueueInterface_667b50.h"
#include "gamebryo/nianimation/BSAnimGroupSequence_21ff50.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "skyrim_shared/refs/TESObjectREFR_180a90.h"
#include "skyrim_shared/world/TESObjectCELL_2dfa60.h"
#include "unmapped/support/FreeFunction_6e49e0.h"

// What changes an object over time. Partial view: only the switches are named.
class NiTimeController : public NiObject
{
public:
    static constexpr std::uint16_t kActive = 1 << 3;

    // Switches the controller on or off.
    void SetActive(bool bActive)
    {
        if (bActive) {
            flags |= kActive;
        } else {
            flags &= ~kActive;
        }
    }

    std::uint16_t flags;        // 10
    std::uint8_t  unk12[0x36];  // 12
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController::flags offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// A set of plain values.
template <class T>
class NiTPrimitiveSet
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};
static_assert(sizeof(NiTPrimitiveSet<void*>) == 0x10, "NiTPrimitiveSet size");

// The controller that plays the sequences of an object. Partial view: the members after the two lists are left out.
class NiControllerManager : public NiTimeController
{
public:
    // Stops every sequence that plays now.
    void DeactivateAll(float fEaseOutTime)
    {
        for (std::uint32_t i = 0; i < activeSequences._size; ++i) {
            activeSequences._data[i]->Deactivate(fEaseOutTime, false);
        }
    }

    NiTObjectArray<NiPointer<NiControllerSequence>> sequenceArray;    // 48
    NiTPrimitiveSet<NiControllerSequence*>          activeSequences;  // 60
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");
static_assert(offsetof(NiControllerManager, activeSequences) == 0x60, "NiControllerManager::activeSequences offset");

// One named animation group.
struct AnimGroup209a6c0
{
    const char*  name;         // 00
    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(AnimGroup209a6c0) == 0x28, "AnimGroup209a6c0 size");

extern const AnimGroup209a6c0 g_animGroups209a6c0[];  // data at 0x209a6c0

// The place of the group with the name Unequip in the table.
constexpr std::uint32_t kUnequipGroup = 25;

// The reference whose 3D the running thread builds, and that 3D.
extern __declspec(thread) const TESObjectREFR* tlsOverrideRef_tls_0x5f8;
extern __declspec(thread) NiAVObject*          tlsOverrideNode_tls_0x5f0;

extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

bool RunCollisionCommandC(NiAVObject* object, bool option, bool intoChildren, bool force);  // callee at 0x104cd50

// The thread's own 3D while it builds this reference, else the loaded one. The game also has it as a function of its own at 0x2ebce0.
inline NiAVObject* TESObjectREFR::Get3D2() const
{
    NiAVObject* object3D = nullptr;
    if (this == tlsOverrideRef_tls_0x5f8) {
        object3D = tlsOverrideNode_tls_0x5f0;
    } else if (loadedData) {
        object3D = loadedData->data3D;
    }
    return object3D;
}

// After the sequence named Unequip of an activator or a door in a loaded world: runs a collision command over its 3D,
// makes its bodies dynamic, at once or through the task queue, and records the reference as moved by the physics.
inline void TESObjectREFR::EndSequence(NiControllerSequence* apSequence)
{
    switch (data.objectReference->formType) {
    case FormType::Activator:
    case FormType::Door:
        if (_stricmp(apSequence->name.value, g_animGroups209a6c0[kUnequipGroup].name) == 0 && parentCell && parentCell->GetbhkWorld()) {
            RunCollisionCommandC(Get3D2(), true, true, true);
            if (IsTaskPoolRequired()) {
                TaskQueueInterface* const taskQueue = g_taskQueue3242650;
                taskQueue->Function6684c0(Get3D2(), static_cast<std::uint32_t>(MotionType::kDynamic), 0);
            } else {
                // NOTE: original: the world is asked for again and not used
                parentCell->GetbhkWorld();
                NiAVObject::SetMotionType(Get3D2(), MotionType::kDynamic, true, false, true);
            }
            AddChange(kHavokMoved);
        }
        break;
    }
}
