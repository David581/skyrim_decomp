// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x14a2200 BSScript::ByteCode::Argument::GetBoolLiteral
#include "Argument_14a2200.h"

void BSScript::ByteCode::Argument::GetBoolLiteral(bool* a_out) const
{
    if (type == 5 && value != 0) {
        *a_out = true;
        return;
    }
    *a_out = false;
}
