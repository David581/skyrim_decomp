// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1d3460 BGSDestructibleObjectForm::GetObjectHealth
// Adapted bodies: none
#include "TESBoundObject_1d3460.h"

// GetObjectHealth return value: OBSERVED; the stored health (the CrashLogger prototype returns void)
std::uint32_t BGSDestructibleObjectForm::GetObjectHealth(TESBoundObject* a_object)
{
    BGSDestructibleObjectForm* const form = a_object->GetDestructibleForm();
    if (form == nullptr || form->data == nullptr) {
        return 0;
    }
    return form->data->health;
}
