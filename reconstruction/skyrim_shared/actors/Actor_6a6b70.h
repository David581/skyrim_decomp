// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::SetLookAtTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMover::Function790970 Actor::GetActorMover: GUESS(low)
#pragma once
class ActorMover
{
public:
    void Function790970(float x, float y, float z, float w);
};

class Actor
{
public:
    void SetLookAtTarget(float x, float y, float z, float w);
    ActorMover* GetActorMover();
};
