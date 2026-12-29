// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1064b30 bhkCharacterController::sub_140DBF440
// CI hash: 0x1064b30 ?sub_140DBF440@bhkCharacterController@@QEAAXI_K@Z
// Adapted bodies: none
#include "bhkCharacterController_1064b30.h"

// Puts a value on the world object of the controller, unless the object already has one under that key.
void bhkCharacterController::sub_140DBF440(std::uint32_t a_key, std::uint64_t a_value)
{
    hkpWorldObject* object = Unk_10();
    if (object && !object->HasProperty(a_key)) {
        object->sub_140DA3BC0(a_key, PropertyValue(a_value));
    }
}
