// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing, with the release of the entry after the merged unmapped/support/FreeFunction_20c650.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x40b740 Atmosphere::Function40b740
// Adapted bodies: ModelEntryRef40b740::~ModelEntryRef40b740 follows Callee20c650 of the merged unmapped/support/FreeFunction_20c650.cpp, which is the same release out of line
#include "Atmosphere_40b740.h"

namespace
{
    constexpr std::uint32_t kArgsMode = 3;
    constexpr std::uint32_t kArgsFlags = 0x1010001;
}

// Sets up the sky object, loads the model of the atmosphere and hangs its shape in the root, then keeps the fog.
void Atmosphere::Function40b740(NiNode* a_parent, BSFogProperty* a_fog)
{
    SkyObject::Init(a_parent);

    ModelEntryRef40b740 entry;
    ModelArgs40b740   args = { 0, kArgsMode, kArgsFlags };
    if (DemandModel40b740(g_atmosphereModelPath, entry, args) == 0) {
        BSTriShape* shape = nullptr;
        NiObject*   model = entry.entry->model;
        if (model) {
            if (model->AsNode()) {
                NiNode* const node = static_cast<NiNode*>(model);
                if (node->children.freeIdx > 0u) {
                    shape = static_cast<BSTriShape*>(node->children.data[0]);
                }
            } else {
                for (const NiRTTI* rtti = model->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
                    if (rtti == &ms_BSTriShapeRTTI) {
                        shape = static_cast<BSTriShape*>(model);
                        break;
                    }
                }
            }
        }
        if (shape) {
            atmosphere = shape;
            atmosphere->flags |= NiAVObject::kFlag02;
            root->AttachChild(atmosphere, true);
        }
    }

    fog = a_fog;
    Function14ec020(0, a_fog);
}
