// Source exposure: mixed (pinned image, community headers and bodies through GFxEditTextCharacter_d8f980.h).
// Code origin: specialization of the project's growable array following GFxEditTextCharacter_d8f980.cpp and Arrayd50060_d50060.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd452f0 Arrayd452f0::Clear
// CI hash: 0xd452f0 ?Clear@Arrayd452f0@@QEAAXXZ
// Adapted bodies: Clear follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayBase.h:296 to 304 (MIT) through thirdparty/scaleform/GFxEditTextCharacter_d8f980.h.
#include "Elementd452f0.h"

// Shrink to an empty array, leaving the storage decision to the capacity policy.
void Arrayd452f0::Clear()
{
    data.Resize(0);
}
