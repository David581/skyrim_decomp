// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7e47b0 Explosion::Init3D
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fac0c0.cpp:227
// Adapted bodies: Explosion::Init3D, from momusdigital/f4_decomp src/f4global/f4g_140fac0c0.cpp, revision ac7151ed, CC0-1.0.
#include "Explosion_7e47b0.h"

#include <cfloat>

// The object when it is of a type or derived from it, or null.
inline NiObject* NiDynamicCast(const NiRTTI* a_rtti, NiObject* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->base) {
        if (rtti == a_rtti) {
            return a_object;
        }
    }
    return nullptr;
}

// The controllers of an object, or else those of its first child.
inline NiTimeController* GetControllers(NiAVObject* a_object)
{
    NiTimeController* controller = a_object->controllers;
    if (!controller) {
        NiNode* node = a_object->AsNode();
        if (node) {
            if (!node->children.HasElements()) {
                return nullptr;
            }
            NiAVObject* child = node->children.GetFirst();
            if (child) {
                controller = child->controllers;
            }
        }
    }
    return controller;
}

// The sequence a manager keeps under the shared name, or null.
inline NiControllerSequence* FindSequence(const NiControllerManager* a_manager)
{
    const FixedStrings*   strings = FixedStrings::GetSingleton();
    NiControllerSequence* sequence = nullptr;
    const BSFixedStringCS name(strings->unk060);
    a_manager->stringMap.GetAt(name, sequence);
    return sequence;
}

// Places the explosion's model in the world and starts its animation.
void Explosion::Init3D()
{
    NiAVObject* obj = Get3D2();
    if (!obj) {
        return;
    }
    if (!parentCell) {
        BSFadeNode* fade = obj->AsFadeNode();
        if (fade) {
            fade->SetFadeRange(FLT_MAX, FLT_MAX);
        }
    }
    NiAVObject* radiusNode = NiAVObject::GetBoneFromName(obj, FixedStrings::GetSingleton()->unk210, true);
    float scale;
    if (radiusNode) {
        scale = radius / radiusNode->local.translate.Length();
    } else {
        scale = 1.0f;
    }
    obj->local.scale = std::abs(scale * unk140);
    obj->local.translate = data.location;
    NiMatrix3 rotation;
    rotation.BuildFromAnglesZYX(data.angle.z, data.angle.y, data.angle.x);
    obj->local.rotate = rotation;
    if (parentCell && parentCell->GetbhkWorld()) {
        // NOTE: original: the world is looked up once more here and the result is not used.
        parentCell->GetbhkWorld();
        obj->Function104cc30(true, true);
        NiUpdateData update;
        obj->UpdateObjectUpwards(update);
        parentCell->GetbhkWorld()->AddObjects(obj, true, true, 0, true);
    }
    if (obj->AsNode() && BSFadeNode::HasAddonMarkerFlag(obj->AsNode())) {
        TESObjectREFR::AddMasterParticleAddonNodes(obj->AsNode());
    }
    for (NiTimeController* controller = GetControllers(obj); controller; controller = controller->next) {
        NiControllerManager* manager = static_cast<NiControllerManager*>(NiDynamicCast(&NiRTTI_NiControllerManager, controller));
        if (manager) {
            NiControllerSequence* sequence = FindSequence(manager);
            if (sequence) {
                manager->DeactivateAll(0.0f);
                sequence->Activate(0, false, 1.0f, 0.0f, nullptr, false);
                manager->flags |= 8;
                sequence->offset = -FLT_MAX;
                if (endKeyTime < sequence->endKeyTime) {
                    endKeyTime = sequence->endKeyTime;
                }
                return;
            }
            break;
        }
    }
    NiTimeController::StartAnimations(obj);
}
