// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0xcf54c0 GFxValue::ObjectInterface::GetCxform
// Adapted bodies: none
#include "ObjectInterface_cf54c0.h"

bool GFxValue::ObjectInterface::GetCxform(void* a_data, GRenderer::Cxform* a_cx) const
{
    GFxASCharacter* character = ResolveCharacter(a_data, _movieRoot);
    if (!character) {
        return false;
    }
    *a_cx = character->colorTransform;
    return true;
}
