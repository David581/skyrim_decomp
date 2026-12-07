// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::GetActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6d32c0 Actor::actorMover ActorMover HandleRefObject: GUESS(low)
// refCount DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
#pragma once
#include <cstdint>
#include <intrin.h>

class ActorMover;

class HandleRefObject
{
public:
    virtual ~HandleRefObject();
    virtual void DeleteThis();

    // The count shares its word with handle flags; the last releaser deletes.
    void DecRefCount()
    {
        // the low ten bits hold the count; the rest of the word is handle state
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
};

class Actor;

// Holds one counted reference to an actor for the length of a scope.
struct ActorRef
{
    inline ~ActorRef();

    Actor* ptr = nullptr;
};

class Actor
{
public:
    ActorMover* GetActorMover();
    bool Function6d32c0(Actor** result);

    char pad00[0x20];
    HandleRefObject refObject;  // 20
    char pad30[0x148 - 0x30];
    ActorMover* actorMover;  // 148
};

inline ActorRef::~ActorRef()
{
    if (ptr) {
        ptr->refObject.DecRefCount();
    }
}
