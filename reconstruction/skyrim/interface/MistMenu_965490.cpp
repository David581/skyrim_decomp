// Source exposure: mixed (community declarations; sibling sources through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x965490 MistMenu::Function965490
// Adapted bodies: none
#include "MistMenu_965490.h"

// Shows a model on the loading screen: remembers its name, drops the previous one, requests the new one when
// there is one, and hands position, rotation and extras to the menu.
void MistMenu::Function965490(const TESModel* a_model, float a_arg, NiPoint3 a_pos, NiPoint3 a_rot, const char* a_text, float a_unk108, float a_unk10C)
{
    MistMenu* menu = g_mistMenu3258430;
    if (menu && (!menu->showLoadScreen || Obj17a8970::g_unk3258450.value == Obj17a8980::g_unk3258448.value)) {
        Obj17a8970::g_unk3258450.Copy(a_model ? a_model->model : ClassTypeLeaf17eed0::QClassType());

        if (g_mistMenu3258430->loadScreenDBHandle && g_mistMenu3258430->loadScreenDBHandle->IsFinished() && g_mistMenu3258430->loadScreenDBHandle->sceneObject) {
            g_uiSceneManager3230a00->DetachChild(g_mistMenu3258430->loadScreenDBHandle->sceneObject);
        }
        if (g_mistMenu3258430->loadScreenDBHandle) {
            ModelEntry965490* old = g_mistMenu3258430->loadScreenDBHandle;
            g_mistMenu3258430->loadScreenDBHandle = nullptr;
            ReleaseModelEntry20c650(old);
        }
        if (a_model) {
            if (Obj17a8970::g_unk3258450.value != ClassTypeLeaf545380::QClassType().value) {
                a_model->QueueChildData(nullptr, g_tls_0x5d4_965490);
                const ModelLoadArgs args;
                RequestModel2(Obj17a8970::g_unk3258450.value, &g_mistMenu3258430->loadScreenDBHandle, args);
            }
        }
        if (Obj17a8970::g_unk3258450.value == Obj17a8980::g_unk3258448.value) {
            a_text = g_defaultText20bb730;
        }
        g_mistMenu3258430->Function965e80(a_arg, a_pos, a_rot, a_text);
        g_mistMenu3258430->unk136 = true;
        g_mistMenu3258430->unkA4 = 0;
        g_mistMenu3258430->showLoadScreen = true;
        g_mistMenu3258430->unk108 = a_unk108;
        g_mistMenu3258430->unk10C = a_unk10C;
    }
}
