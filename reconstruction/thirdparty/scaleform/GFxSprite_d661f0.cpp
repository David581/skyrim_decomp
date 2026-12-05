// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd661f0 SpriteObjectd661f0::SetMember
// Adapted bodies: none
#include "GFxSprite_d661f0.h"

void SpriteObjectd661f0::SetMember(GASEnvironment* environment, const GASString& name, const GASValue& value, const GASPropFlags& flags)
{
    Functiond66250(&environment->stringContext);
    GASObject::SetMember(environment, name, value, flags);
}
