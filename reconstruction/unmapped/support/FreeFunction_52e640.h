// Source exposure: mixed (community declarations; CrashLogger PDB names; other repository units; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: written from the pinned image listing; the traversal is adapted from BSVisit::TraverseScenegraphObjects of CommonLibSSE-NG, its loop from the merged unit unmapped/support/FreeFunction_52e790.
// BSVisitControl, BSGeometry, BSShaderProperty, GetChildAt: from the merged headers FreeFunction_1517920.h and FreeFunction_1515780.h, labelled there; NiAVObject, NiNode, NiRTTI: from the merged gamebryo/nimain headers, labelled there
// BSWaterShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its run-time type
// BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its base
// TESWaterForm, BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the sound member
// TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a template over the visitor here, as the inlined visit shows
// a_waterType, a_noDisplacement: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESWaterForm::waterSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterSystem, TESWaterSystem::AddWater, BGSWaterAudio, BGSWaterAudio::IsSoundNode: CRASHLOGGER_PDB(59818@2026.10.24); IsSoundNode takes a node here, as in the merged FreeFunction_52e790.h
// WaterAddRequest, Visitor, a_visitor, waterType, range, owner, noDisplacement, procedural, BGSWaterAudio::Function523ac0, rtti, unk00, a_object, a_shape, a_range, a_owner, a_procedural, a_node, a_sound, g_waterSystem21a05e8, g_waterAudio3203fe0: GUESS(low); the request members have the names the merged skyrim_shared/refs/TESObjectREFR_2f56e0.h gives the arguments they come from
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1517920.h"

class BGSSoundDescriptorForm;

// Only the base is declared: the walk reads the shader of the base.
class BSTriShape : public BSGeometry
{
};

// Only the run-time type is declared: the walk tells a water surface by it.
class BSWaterShaderProperty : public BSShaderProperty
{
public:
    static const NiRTTI rtti;  // 0x3435be8
};

class TESWaterForm
{
public:
    std::uint8_t            unk00[0xC8];  // 00
    BGSSoundDescriptorForm* waterSound;   // C8
};
static_assert(offsetof(TESWaterForm, waterSound) == 0xC8, "TESWaterForm::waterSound offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the member it calls; other units declare other parts.
class TESWaterSystem
{
public:
    void AddWater(NiAVObject* a_shape, TESWaterForm* a_waterType, float a_range, void* a_owner, bool a_noDisplacement, bool a_procedural);  // callee at 0x52afb0, declared only
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it calls; other units declare other parts.
class BGSWaterAudio
{
public:
    bool IsSoundNode(const NiNode* a_node) const;                            // callee at 0x524050, declared only
    void Function523ac0(NiNode* a_node, BGSSoundDescriptorForm* a_sound);  // callee at 0x523ac0, declared only
};

extern TESWaterSystem* g_waterSystem21a05e8;  // 0x21a05e8
extern BGSWaterAudio*  g_waterAudio3203fe0;   // 0x3203fe0

// What the caller at 0x52af60 wants added; the walk hands the same request to every object. The merged FreeFunction_52af60.h
// holds the same members with neutral types.
struct WaterAddRequest
{
    // Adds a triangle shape that has a water shader to the water system; when the water type has a sound, passes any other
    // object that is a water sound node to the water audio together with that sound. Never ends the walk.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        BSTriShape* shape = a_object->AsTriShape();
        if (shape) {
            BSShaderProperty* shader = shape->shaderProperty;
            if (shader && shader->GetRTTI() == &BSWaterShaderProperty::rtti) {
                g_waterSystem21a05e8->AddWater(shape, waterType, range, owner, noDisplacement, procedural);
            }
        } else if (waterType->waterSound) {
            NiNode* node = a_object->AsNode();
            if (g_waterAudio3203fe0->IsSoundNode(node)) {
                g_waterAudio3203fe0->Function523ac0(node, waterType->waterSound);
            }
        }
        return BSVisitControl::kContinue;
    }

    TESWaterForm* waterType;       // 00
    float         range;           // 08
    void*         owner;           // 10
    bool          noDisplacement;  // 18
    bool          procedural;      // 19
};
static_assert(offsetof(WaterAddRequest, range) == 0x08, "WaterAddRequest::range offset");
static_assert(offsetof(WaterAddRequest, owner) == 0x10, "WaterAddRequest::owner offset");
static_assert(offsetof(WaterAddRequest, noDisplacement) == 0x18, "WaterAddRequest::noDisplacement offset");
static_assert(offsetof(WaterAddRequest, procedural) == 0x19, "WaterAddRequest::procedural offset");

// Visits an object and everything below it until a visit asks to stop. Compared for a WaterAddRequest: 0x52e640
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* a_object, Visitor& a_visitor);

template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        result = a_visitor(a_object);
        if (result == BSVisitControl::kStop) {
            return result;
        }

        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = TraverseScenegraphObjects(GetChildAt(node, i), a_visitor);
            }
        }
    }
    return result;
}
