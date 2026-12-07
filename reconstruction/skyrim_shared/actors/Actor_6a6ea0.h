// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::sub_140601130: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMover::Function792160 Actor::GetActorMover: GUESS(low)
#pragma once
class ActorMover
{
public:
    void Function792160(void* a, void* b);
};

class Actor
{
public:
    void sub_140601130(void* a, void* b);
    ActorMover* GetActorMover();
};
