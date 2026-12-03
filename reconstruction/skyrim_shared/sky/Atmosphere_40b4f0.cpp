// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing; community names and declarations as labelled in Atmosphere_40b4f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. The origin check reports NiPointer::~NiPointer as similar to the sibling file cited in Atmosphere_40b4f0.h; ours is a short form written from the pinned image listing and SkyObject_41a320.h.
// 0x40b4f0 Atmosphere::ctor
#include "Atmosphere_40b4f0.h"

Atmosphere::Atmosphere()
    : SkyObject()
    , atmosphere()
    , fog()
    , skyQuadNode()
    , skyQuad()
{
    atmosphere = nullptr;
    skyQuad = nullptr;
    skyQuadNode = nullptr;
    fog = nullptr;
    updateFogDistance = true;
}
