// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x14a2220 BSScript::ByteCode::Argument::GetLocalVarIndex
#include "Argument_14a2220.h"

void BSScript::ByteCode::Argument::GetLocalVarIndex(std::int32_t* a_out) const
{
    if (type == 6) {
        *a_out = value;
        return;
    }
    *a_out = -1;
}
