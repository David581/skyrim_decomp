// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1eb3f0 TESForm::GetMeshNameWithoutPrefix
// Adapted bodies: none
#include "TESForm_1eb3f0.h"

// Asks the form's model component first, then the model of the reference, and for a non-player
// character base form the NPC's own lookup.
const char* TESForm::GetMeshNameWithoutPrefix(TESForm* queried)
{
    if (queried) {
        TESModel* model = dynamic_cast<TESModel*>(queried);
        if (!model) {
            model = FindReferenceModel1df810(queried, dynamic_cast<TESObjectREFR*>(queried));
        }
        if (model) {
            return model->GetModel();
        }
        if (queried->formType == kNPCFormType) {
            return static_cast<TESNPC*>(queried)->Function3be2a0();
        }
    }
    return kEmptyMeshName1b58020;
}
