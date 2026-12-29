// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included merged header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x965a90 Function965a90
// CI hash: 0x965a90 ?Function965a90@@YAXPEBDPEBM@Z
// Adapted bodies: none
#include "FreeFunction_965a90.h"

// Puts another model on the loading screen, at the given place. Nothing happens when the model is already the current one.
void Function965a90(const char* a_path, const float* a_position)
{
    if (Obj17a8980::g_unk3258448.value == BSFixedStringCI_965a90(a_path).value) {
        return;
    }
    if (g_mistMenu3258430->loadScreenDBHandle && g_mistMenu3258430->loadScreenDBHandle->IsFinished() && g_mistMenu3258430->loadScreenDBHandle->sceneObject) {
        g_uiSceneManager3230a00->DetachChild(g_mistMenu3258430->loadScreenDBHandle->sceneObject);
    }
    if (g_mistMenu3258430->loadScreenDBHandle) {
        ModelEntry965490* const old = g_mistMenu3258430->loadScreenDBHandle;
        g_mistMenu3258430->loadScreenDBHandle = nullptr;
        ReleaseModelEntry20c650(old);
    }
    Obj17a8980::g_unk3258448.Copy(BSFixedStringCI_965a90(a_path));
    Obj17a8970::g_unk3258450.Copy(Obj17a8980::g_unk3258448);
    const ModelLoadArgs args;
    RequestModel2(Obj17a8970::g_unk3258450.value, &g_mistMenu3258430->loadScreenDBHandle, args);
    if (g_mistMenu3258430->Function965e80(1.0f, g_zeroPoint331c458, g_zeroPoint331c458, nullptr)) {
        NiAVObject* const model = g_mistMenu3258430->loadScreenDBHandle->sceneObject;
        model->translate.x = a_position[0];
        model->translate.y = a_position[1];
        model->translate.z = a_position[2];
    }
}
