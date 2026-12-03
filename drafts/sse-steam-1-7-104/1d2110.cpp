// Near miss: 70.8% | other
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d2110 BGSBipedObjectForm::CopyComponent_140182040
// Adapted bodies: none
#include "include/1d2110/BGSBipedObjectForm_1d2110.h"

void BGSBipedObjectForm::CopyComponent_140182040(BaseFormComponent* a_rhs)
{
    const BGSBipedObjectForm* rhs = dynamic_cast<BGSBipedObjectForm*>(a_rhs);
    if (rhs) {
        bipedModelData = rhs->bipedModelData;
    }
}
