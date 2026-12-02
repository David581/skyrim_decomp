// Source exposure: mixed (pinned image listing; community CommonLibSSE-NG headers).
// Code origin: original, from the pinned image listing; class and slot names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd36300 GFxCharacter::Functiond36300
// CI hash: 0xd36300 ?Functiond36300@GFxCharacter@@QEAAXXZ
// Adapted bodies: none
#include "GFxCharacter_d36300.h"

// Passes a fixed argument block to the Unk_20 virtual: a 64-bit one, a 32-bit 0xFF000000
// and two zero bytes. Nothing is returned. Owner kept as GFxCharacter: no other owner evidence.
void GFxCharacter::Functiond36300()
{
    FxCallArgs args;
    args.value00 = 1;
    args.value08 = static_cast<std::int32_t>(0xFF000000u);
    args.value0C = 0;
    args.value0D = 0;
    Unk_20(&args);
}
