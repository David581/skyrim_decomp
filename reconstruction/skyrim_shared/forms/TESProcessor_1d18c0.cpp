// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; sibling bodies of the reference counting through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d18c0 TESProcessor::PostCreate
// CI hash: 0x1d18c0 ?PostCreate@TESProcessor@@UEAAXAEBUArgsType@DBTraits@BSModelDB@@PEBDAEAV?$NiPointer@VModelRoot_1d18c0@@@@AEAI@Z
// Adapted bodies: none
#include "TESProcessor_1d18c0.h"

// Takes the editor markers and the root's own name out of a new model, then prepares marked nodes and the fading.
void TESProcessor::PostCreate(const BSModelDB::DBTraits::ArgsType& a_args, const char* a_path, NiPointer<ModelRoot_1d18c0>& a_model, std::uint32_t& a_type)
{
    NiNode::ProcessEditorMarkers(a_model);
    if (g_forgetRoot2077660) {
        NiControllerManager* const manager = AsControllerManager_1d18c0(a_model->controllers);
        if (manager && manager->objectPalette && a_model->name._data) {
            manager->objectPalette->SetAVObject(a_model->name, nullptr);
        }
    }

    BSModelProcessor::PostCreate(a_args, a_path, a_model, a_type);
    if (a_args.unk8) {
        a_type = kMarkedModel;
    }
    a_model->ProcessValueNodesIfMarked();

    BSFadeNode* const fadeNode = a_model->AsFadeNode();
    if (fadeNode) {
        NiUpdateData update = { 0.0f, kFadeNodeUpdate };
        fadeNode->Update(update);
        // NOTE: original passes the bits of the whole number as a float, without converting it.
        fadeNode->Function224ae0(reinterpret_cast<const float&>(g_gridsToLoad2079eb0), false);
        fadeNode->Function14e6a10(a_args.LODmult);
    }
}
