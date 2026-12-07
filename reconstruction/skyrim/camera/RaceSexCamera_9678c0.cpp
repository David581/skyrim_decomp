// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9678c0 RaceSexCamera::Function9678c0
// Adapted bodies: none known. The origin check reports the header's NiPoint3::operator= at similarity 1.00 to the F3 sibling body cited in the header (momusdigital/f3_decomp@f5bac1b5, CC0-1.0); that file was not opened while drafting, nothing was adapted from it, and the body was written from the pinned image listing.
#include "RaceSexCamera_9678c0.h"

void RaceSexCamera::Function9678c0()
{
    if (!g_placementSource20bb890.frozen) {
        CameraPlacement placement;
        g_placementSource20bb890.Function9737c0(placement);
        cameraRoot->local.translate = placement.position;
        placement.angles.Function2fbdf0(cameraRoot->local.rotate);
    }
    NiUpdateData updateState = { 0.0f, 0 };
    cameraRoot->Functionee0930(updateState);
}
