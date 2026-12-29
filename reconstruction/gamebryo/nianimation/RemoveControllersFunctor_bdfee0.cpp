// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbdfee0 RemoveControllersFunctor_bdfee0::operator()
// CI hash: 0xbdfee0 ??RRemoveControllersFunctor_bdfee0@@QEAA?AW4BSVisitControl@@PEAVControlledObject_bdfee0@@@Z
// Adapted bodies: none.
#include "RemoveControllersFunctor_bdfee0.h"

// Removes every controller of the one type from an object.
BSVisitControl RemoveControllersFunctor_bdfee0::operator()(ControlledObject_bdfee0* a_object)
{
    while (NiTimeController* controller = a_object->GetController(&g_removedControllerRTTI_331ec58)) {
        a_object->RemoveController_eeb3a0(controller);
    }
    return BSVisitControl::kContinue;
}
