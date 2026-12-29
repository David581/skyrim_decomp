// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveControllersFunctor_bdfee0: SYMBOLS(tesv-2013-map); RemoveControllersFunctor in BShkbUtils there, the address suffix is added here
// BSVisitControl, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlledObject_bdfee0: GUESS(low)
// RemoveController_eeb3a0: CRASHLOGGER_PDB(59818@2026.10.24); RemoveController there, the address suffix is added here
// g_removedControllerRTTI_331ec58, a_object, a_controller: GUESS(low)
#pragma once

#include <cstdint>

#include "../nimain/NiAVObject_eeb7a0.h"

// What a walk over a scene graph does after an object.
enum class BSVisitControl : std::int32_t
{
    kContinue = 0,
};

// The scene object with the removal of a controller. The merged header of that function declares the controller and the
// owner again, so it cannot be included beside the one of GetController.
class ControlledObject_bdfee0 : public NiAVObject
{
public:
    void RemoveController_eeb3a0(NiTimeController* a_controller);  // callee at 0xeeb3a0, declared only
};

extern const NiRTTI g_removedControllerRTTI_331ec58;  // external: 0x331ec58

// The step of the walk that frees a scene graph from its animation controllers.
class RemoveControllersFunctor_bdfee0
{
public:
    // Removes every controller of the one type from an object.
    BSVisitControl operator()(ControlledObject_bdfee0* a_object);  // compared: 0xbdfee0
};
