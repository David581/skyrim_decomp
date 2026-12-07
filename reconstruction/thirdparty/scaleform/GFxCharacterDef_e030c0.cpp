// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe030c0 GFxCharacterDef::CreateCharacter
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxCharacterDef_e030c0.h"

GFxCharacter* GFxCharacterDef::CreateCharacter(GFxASCharacter* parent, GFxResourceID resourceId, GFxMovieDefImpl*)
{
    return new (parent) GFxGenericCharacter(this, parent, resourceId);
}
