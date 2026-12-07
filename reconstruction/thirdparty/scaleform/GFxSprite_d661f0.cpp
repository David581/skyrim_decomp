// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd661f0 SpriteObjectd661f0::SetMember
// Adapted bodies: none
#include "GFxSprite_d661f0.h"

void SpriteObjectd661f0::SetMember(GASEnvironment* environment, const GASString& name, const GASValue& value, const GASPropFlags& flags)
{
    Functiond66250(&environment->stringContext);
    GASObject::SetMember(environment, name, value, flags);
}
