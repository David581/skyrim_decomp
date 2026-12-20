// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x6a1fc0 Owner6a1fc0::Function6a1fc0
#include "Owner6a1fc0.h"

void Owner6a1fc0::Function6a1fc0(std::uint32_t a_id)
{
    TESForm* form = TESForm::LookupByID(a_id);
    if (form)
    {
        Actor6a1fc0* actor = form->formType == 0x3E
            ? reinterpret_cast<Actor6a1fc0*>(form)
            : nullptr;
        if (actor)
        {
            actor->field278 = 3;
        }
    }
}
