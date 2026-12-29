// Source exposure: mixed (the pinned image listing; the sources of the included shared headers: community declarations, CrashLogger PDB names, sibling sources, sibling symbol data).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Actor_2841d0, Actor_2841d0::Function6a6050, ProcessLists_2841d0, ProcessLists_2841d0::Function782c90, Function2841d0: GUESS(low)
// ActorHandleList_2841d0, ActorHandleList_2841d0::Deallocate, kFollowerContext, a_time, a_actor, a_followers, followers, process, context: GUESS(low)
// Actor, AIProcess, ActorRefPtr, ActorHandleArray, ScopedMemoryContext, ProcessLists, Calendar: from skyrim/ai/ProcessLists_219e570.h and its includes, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim/ai/ProcessLists_219e570.h"

// The merged class with one more method.
class Actor_2841d0 : public Actor
{
public:
    void Function6a6050(float a_time);  // callee at 0x6a6050; stops the actor's movement
};

// A list of actors that gives its storage back. The merged array has no destructor.
class ActorHandleList_2841d0 : public ActorHandleArray
{
public:
    ~ActorHandleList_2841d0()
    {
        if (QItems()) {
            Deallocate();
            iSize = 0;
        }
    }

    void Deallocate();  // callee at 0xce0ed0
};

// The merged class with one more method.
class ProcessLists_2841d0 : public ProcessLists
{
public:
    void Function782c90(Actor* a_actor, ActorHandleArray& a_followers);  // callee at 0x782c90; collects the followers of an actor, and theirs
};

// Ends the fights of the player's followers.
void Function2841d0();  // compared: 0x2841d0
