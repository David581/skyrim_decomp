// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd91e00 GFxEditTextCharacter::GetBounds
// Adapted bodies: none
#include "GFxEditTextCharacter_d91e00.h"

GRect<float> GFxEditTextCharacter::GetBounds(const GMatrix2D& transform) const
{
    const GRect<float>& view = document->GetViewRect();
    GRect<float> result;
    transform.EncloseTransform(&result, view);
    return result;
}
