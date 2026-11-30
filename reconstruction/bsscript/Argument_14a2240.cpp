// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x14a2240 BSScript::ByteCode::Argument::GetMemberVarIndex
#include "Argument_14a2240.h"

void BSScript::ByteCode::Argument::GetMemberVarIndex(std::int32_t* a_out) const
{
    if (type == 7) {
        *a_out = value;
        return;
    }
    *a_out = -1;
}
