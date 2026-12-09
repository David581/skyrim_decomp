// Near miss: 54.86% | control-flow
// Source exposure: mixed (community declarations; 2013 Skyrim map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75b8a0 PlayerCharacter::ClearAssumedIdentity
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "include/75b8a0/PlayerCharacter_75b8a0.h"

// Clear a matching assumed identity, or clear any current identity when no actor is specified.
bool PlayerCharacter::ClearAssumedIdentity(Actor* a_ref)
{
    Actor* identity;
    {
        NiPointer<Actor> ref;
        BSPointerHandleManagerInterface<Actor>::GetSmartPointer(assumedIdentity, ref);
        identity = ref.get();
    }
    if (!identity || (a_ref && a_ref != identity)) {
        return false;
    }
    assumedIdentity._handle = kNullHandle;
    UpdateFactionsA(true);
    return true;
}
