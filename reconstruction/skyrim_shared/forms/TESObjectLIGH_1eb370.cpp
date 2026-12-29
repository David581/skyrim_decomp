// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; the executable's run-time type information; the included merged header, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1eb370 TESObjectLIGH::sub_140199900
// CI hash: 0x1eb370 ?sub_140199900@TESObjectLIGH@@SAIPEAVTESForm@@@Z
// Adapted bodies: none
#include "TESObjectLIGH_1eb370.h"

// The length of the model file name of a form: its own model, or the one it stands for as a reference; zero without a model.
std::uint32_t TESObjectLIGH::sub_140199900(TESForm* a_form)
{
    TESModel* model = dynamic_cast<TESModel*>(a_form);
    if (!model) {
        model = FindReferenceModel1df810(a_form, dynamic_cast<TESObjectREFR*>(a_form));
    }
    if (!model) {
        return 0;
    }
    return model->model.Functioneb1380();
}
