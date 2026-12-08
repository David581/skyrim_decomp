// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d35c0 TESBoundObject::Function1d35c0
// Adapted bodies: none
#include "TESBoundObject_1d35c0.h"

std::int32_t TESBoundObject::Function1d35c0(TESModel* a_model)
{
    BGSDestructibleObjectForm* form = GetDestructibleForm();
    if (form && form->data) {
        for (std::uint32_t i = 0; i < form->data->numStages; ++i) {
            if (form->data->stages[i]->replacementModel == a_model) {
                return static_cast<std::int32_t>(i);
            }
        }
    }
    return -1;
}
