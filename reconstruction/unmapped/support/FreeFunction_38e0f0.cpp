// Source exposure: mixed (the pinned image listing; the image's run-time type information; CommonLibSSE-NG layout through the merged BGSEntryPointFunctionDataActivateChoice_38e810.h).
// Code origin: original reconstruction from the pinned image listing; the choice layout reuses the community member order.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x38e0f0 Function38e0f0
#include "FreeFunction_38e0f0.h"

// Builds the function data object for a perk entry's function type; null for an unknown type.
FunctionData_38e0f0* Function38e0f0(std::int32_t a_type, Perk_38e0f0* a_perk, std::uint16_t a_flags)
{
    switch (a_type) {
    case 1:
        return new OneValue_38e0f0();
    case 2:
        return new TwoValue_38e0f0();
    case 3:
        return new LeveledList_38e0f0();
    case 4:
        return new ActivateChoice_38e0f0(a_perk, a_flags);
    case 5:
        return new SpellData_38e0f0();
    case 6:
        return new GraphVariable_38e0f0();
    case 7:
        return new TextData_38e0f0;
    default:
        return nullptr;
    }
}
