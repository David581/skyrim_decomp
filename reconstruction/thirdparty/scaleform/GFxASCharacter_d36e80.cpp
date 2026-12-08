// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd36e80 GFxASCharacter::Functiond36e80
// Adapted bodies: none
#include "GFxASCharacter_d36e80.h"

void GFxASCharacter::Functiond36e80(const GFxASCharacterRef& a_other)
{
    GASStringNode* node = a_other.object->stringA.node;
    stringA.Assign(node);
    stringB.Assign(node);
}
