// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through bscore/BSFixedString.h and bssystem/BSTCreateFactoryManager_81cd0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table walk follows Function90a680 (unmapped/support/FreeFunction_90a680.h); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbdd020 BShkNonTransformController::Functionbdd020
// CI hash: 0xbdd020 ?Functionbdd020@BShkNonTransformController@@SAPEAV1@PEAUNonTransformInitData@@@Z
// Adapted bodies: none here; CreateByName is in the header.
#include "BShkNonTransformController_bdd020.h"

// Makes a controller of the kind that a_data names and sets it up from a_data. A controller that cannot be set up is
// deleted again. Null for an unknown name as well.
BShkNonTransformController* BShkNonTransformController::Functionbdd020(NonTransformInitData* a_data)
{
    BShkNonTransformController* controller = CreateByName<BShkNonTransformController, kNonTransformControllerFactorySize>(BSFixedString(a_data->typeName));
    if (controller && !controller->Func1_1403C2120(a_data)) {
        delete controller;
        controller = nullptr;
    }
    return controller;
}
