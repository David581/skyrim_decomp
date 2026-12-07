// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: Actor::IsOnMount adapted from the cited community body, checked against the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x285a30 Actor::IsOnMount
// Adapted bodies: Actor::IsOnMount, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp:884 (MIT)
#include "Actor_285a30.h"

// A rider is on a mount when it is not a mount itself and carries interaction extra data.
bool Actor::IsOnMount() const
{
    return !IsAMount() && extraList.HasType(ExtraDataType::kInteraction);
}
