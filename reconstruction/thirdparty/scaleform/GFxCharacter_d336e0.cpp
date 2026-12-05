// Source exposure: mixed (the pinned image listing; RTTI class names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd336e0 GFxCharacter::Functiond336e0
// Adapted bodies: none
#include "GFxCharacter_d336e0.h"

// Computes the character's untransformed bounds and hands them to the target.
void GFxCharacter::Functiond336e0(BoundsSourced336e0* origin, BoundsTargetd336e0* target, bool inclusive) const
{
    target->Functiond00ad0(origin, GetBounds(g_identityMatrix20cce50), inclusive);
}
