// Near miss: 59.52% | other
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd8f980 GFxEditTextCharacter::EditTextArray::Clear
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "include/d8f980/GFxEditTextCharacter_d8f980.h"

void GFxEditTextCharacter::EditTextArray::Clear()
{
    Resize(0);
}
