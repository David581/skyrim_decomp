// Near miss: 41.05% | control-flow
// Source exposure: mixed (community declarations; 2013 Skyrim map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75b960 PlayerCharacter::GetAssumedIdentity
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "include/75b960/PlayerCharacter_75b960.h"

// Resolve the assumed identity without retaining a reference for the caller.
Actor* PlayerCharacter::GetAssumedIdentity() const
{
    NiPointer<Actor> ref;
    BSPointerHandleManagerInterface<Actor>::GetSmartPointer(assumedIdentity, ref);
    return ref.get();
}
