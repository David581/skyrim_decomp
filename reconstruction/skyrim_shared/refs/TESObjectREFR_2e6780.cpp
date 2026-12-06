// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e6780 TESObjectREFR::Apply3DPayload2e6780
// Adapted bodies: none
#include "TESObjectREFR_2e6780.h"

void TESObjectREFR::Apply3DPayload2e6780(Payload2e6780* payload)
{
    if (Get3DForThread()) {
        if (!payload) {
            payload = extraList.Function164e80();
        }
        if (payload) {
            payload->Attach24b620(this);
        }
    } else if (payload) {
        // without 3D the payload is kept on the extra list
        extraList.StorePayload162140(payload);
    }
}
