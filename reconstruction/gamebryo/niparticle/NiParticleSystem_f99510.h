// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_7_f2.cpp:203
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (similar body: IsKindOf)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 (similar body: IsKindOf)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleSystem, NiPSysData, NiParticlesData, NiParticleInfo, NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiParticleSystem_f98fe0.h with their members, labelled there
// NiRTTI, AsFadeNode, baseRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Do_UpdateSystem, PerformSystemReset, IsKindOf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CastPSysCtlr, FindFadeNode, ParticleUpdateCallback, g_psysCtlrRTTI, g_particleUpdateCallback331f118, NiPSysCtlr, Reset: GUESS(low)
#pragma once

#include <cfloat>

#include "NiParticleSystem_f98fe0.h"

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};
static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");

extern const NiRTTI g_psysCtlrRTTI;  // the type record of the particle system controllers

// A controller of a system; it is reset together with the system.
class NiPSysCtlr : public NiTimeController
{
public:
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Reset();   // 3D
};

inline bool IsKindOf(const NiRTTI* a_rtti, const NiObject* a_object)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == a_rtti) {
            return true;
        }
    }
    return false;
}

inline NiPSysCtlr* CastPSysCtlr(const NiRTTI* a_rtti, NiTimeController* a_object)
{
    return a_object ? (IsKindOf(a_rtti, a_object) ? static_cast<NiPSysCtlr*>(a_object) : nullptr) : nullptr;
}

// Takes all particles out of a system and resets its modifiers and controllers.
inline void PerformSystemReset(NiParticleSystem* a_system)
{
    NiPSysData* data = a_system->particleData;
    data->SetActiveVertexCount(0);
    data->addedParticleCount = 0;
    data->addedParticlesBase = 0;
    a_system->lastUpdate = -FLT_MAX;
    a_system->modelBound.SetCenterAndRadius(NiPoint3::ZERO, 0.0f);

    ModifierItem* item = a_system->modifierList.head;
    while (item) {
        const NiPointer<NiPSysModifier>& modifier = item->element;
        item = item->next;
        modifier->HandleReset();
    }

    for (NiTimeController* controller = a_system->controllers; controller; controller = controller->next) {
        NiPSysCtlr* systemController = CastPSysCtlr(&g_psysCtlrRTTI, controller);
        if (systemController) {
            systemController->Reset();
        }
    }
}

inline NiAVObject* FindFadeNode(const NiAVObject* a_object)
{
    NiAVObject* object = a_object->parent;
    while (object) {
        if (object->AsFadeNode()) {
            break;
        }
        object = object->parent;
    }
    return object;
}

using ParticleUpdateCallback = void(NiParticleSystem* a_system);

extern ParticleUpdateCallback* g_particleUpdateCallback331f118;  // called after every update when set
