// Near miss: 43.36% | control-flow
// Source exposure: mixed (community declarations; 2013 Skyrim map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75ba60 PlayerCharacter::IsInFaction
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "include/75ba60/PlayerCharacter_75ba60.h"

// Query the assumed identity if it resolves, otherwise use the player's own faction membership.
bool PlayerCharacter::IsInFaction(const TESFaction* a_faction) const
{
    Actor* identity;
    {
        NiPointer<Actor> ref;
        BSPointerHandleManagerInterface<Actor>::GetSmartPointer(assumedIdentity, ref);
        identity = ref.get();
    }
    if (identity) {
        return identity->IsInFaction(a_faction);
    }
    return Actor::IsInFaction(a_faction);
}
