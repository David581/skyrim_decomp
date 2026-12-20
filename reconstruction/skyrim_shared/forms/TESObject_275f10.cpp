// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x275f10 TESObject::ReplaceModel
// Adapted bodies: none
#include "TESObject_275f10.h"

bool TESObject::ReplaceModel()
{
    AutoContext context(0x67);
    NiAVObject* const graphics = LoadGraphics(nullptr);
    NiUpdateData data;
    data.time = 0.0f;
    data.flags = 0;
    graphics->UpdateObjectUpwards(data);
    return true;
}
