// Near miss: 1.5 alignment distance | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e8370 TESFullName::Function1e8370
// Adapted bodies: none
#include "include/1e8370/TESFullName_1e8370.h"

bool TESFullName::Function1e8370(const BaseFormComponent* a_other)
{
    const TESFullName* other = dynamic_cast<const TESFullName*>(a_other);
    if (other) {
        const char* text = other->GetFullName();
        return !fullName.EqualsText(text);
    }
    return true;
}
