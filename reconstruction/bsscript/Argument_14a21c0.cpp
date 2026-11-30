// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x14a21c0 BSScript::ByteCode::Argument::GetIntLiteral
#include "Argument_14a21c0.h"

void BSScript::ByteCode::Argument::GetIntLiteral(std::int32_t* a_out) const
{
    if (type != 3) {
        *a_out = 0;
        return;
    }
    *a_out = value;
}
