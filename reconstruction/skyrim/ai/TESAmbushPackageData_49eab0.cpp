// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x49eab0 TESAmbushPackageData::Function49eab0
// Adapted bodies: none
#include "TESAmbushPackageData_49eab0.h"

void TESAmbushPackageData::Function49eab0(SaveBuffer49eab0* buffer)
{
    bool hasPayload = payload != nullptr;
    buffer->Function639f00(&hasPayload, 1, 1, 0);
    if (hasPayload) {
        payload->Function4a5300(buffer);
    }
}
