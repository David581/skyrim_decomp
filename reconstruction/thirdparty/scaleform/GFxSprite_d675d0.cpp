// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd675d0 GFxSprite::GASObjectInterface_Func8
// Adapted bodies: none
#include "GFxSprite_d675d0.h"

void GFxSprite::GASObjectInterface_Func8(GASStringContext* context, MemberVisitor* visitor, std::uint32_t visitFlags, const GASObjectInterface*) const
{
    if (visitFlags & kVisitChildren) {
        displayList.VisitMembersd3bdc0(visitor, visitFlags);
    }
    GFxASCharacter::GASObjectInterface_Func8(context, visitor, visitFlags, this);
}
