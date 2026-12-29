// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included headers: 2013 map names and sibling sources, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessListMovementInterface, IMovementFormIDManager, IMovementControllerNPCFunctor, MovementControllerAIAdapter: EXE_RTTI STANDIN; the image has the adapter in an unnamed namespace
// Slot01, Slot02, Slot03, Slot04, MovementControllerFunctor779f00, a_functor, a_controller, functor: GUESS(low); virtual slots whose names are unknown, and the type of the function object that the caller hands in
// MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only the count and the destructor
// Function6a51b0: GUESS(low); a method of Actor, compared as Actor::Function6a51b0 in the merged skyrim_shared/actors/Actor_674b70.h; a function that takes the actor here
// g_processLists219e570, ForEachMovementController, ForEachControllerOfActors, adapter, a_lists, a_actor, i, actor, controller: GUESS(low); the global named as in other merged units
// Actor, ActorHandle, ActorRefPtr, ProcessLists, highActorHandles: from skyrim/ai/ProcessLists_7866d0.h, labelled there
// BSIntrusiveRefCounted, BSTSmartPointer: from bscore/BSIntrusiveRefCounted.h and bscore/BSTSmartPointer_739a40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_739a40.h"
#include "skyrim/ai/ProcessLists_7866d0.h"

// Moves one actor. Declared again because the merged skyrim/ai/Actor.h, which has it with the counted base, brings an Actor
// of its own, next to which the included skyrim/ai/ProcessLists_7866d0.h cannot stand.
class MovementControllerNPC : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC();  // 00
};

// The slot of the actor that holds its movement controller. A function here because the class Actor
// of the included skyrim/ai/ProcessLists_7866d0.h does not declare it.
const BSTSmartPointer<MovementControllerNPC>& Function6a51b0(const Actor* a_actor);  // callee at 0x6a51b0

// Something to do with a movement controller, as the caller of the interface hands it in.
struct MovementControllerFunctor779f00;

// Something to do with the movement controller of an actor.
struct IMovementControllerNPCFunctor
{
    // Inline: the clean-up of the adapter in the exception data only puts the table of this class back.
    virtual ~IMovementControllerNPCFunctor() {}                    // 00
    virtual void Slot01(MovementControllerNPC* a_controller) = 0;  // 01
};

// Hands each controller on to the function object of the caller.
struct MovementControllerAIAdapter : public IMovementControllerNPCFunctor
{
    // Keeps the function object of the caller.
    explicit MovementControllerAIAdapter(MovementControllerFunctor779f00& a_functor) : functor(&a_functor) {}

    void Slot01(MovementControllerNPC* a_controller) override;  // 01, at 0x78ba10

    MovementControllerFunctor779f00* functor;  // 08
};
static_assert(offsetof(MovementControllerAIAdapter, functor) == 0x08, "MovementControllerAIAdapter::functor offset");
static_assert(sizeof(MovementControllerAIAdapter) == 0x10, "MovementControllerAIAdapter size");

// guess: gives the movement system access to actors by their form ID. Declared again because the merged
// unmapped/support/IMovementFormIDManager_179d870.h has only the destructor of this class and the constructor of the next one.
class IMovementFormIDManager
{
public:
    virtual ~IMovementFormIDManager();                                      // 00
    virtual void Slot01() = 0;                                              // 01
    virtual void Slot02() = 0;                                              // 02
    virtual void Slot03(MovementControllerFunctor779f00& a_functor) = 0;  // 03
    virtual void Slot04() = 0;                                              // 04
};

// The parameters and the results of the slots 0x1, 0x2 and 0x4 are left out.
class ProcessListMovementInterface : public IMovementFormIDManager
{
public:
    ~ProcessListMovementInterface() override;                             // 00, at 0x77a030
    void Slot01() override;                                               // 01, at 0x779dd0
    void Slot02() override;                                               // 02, at 0x779e30
    void Slot03(MovementControllerFunctor779f00& a_functor) override;  // 03; compared: 0x779f00
    void Slot04() override;                                               // 04, at 0x77a020
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// Calls the function object with the movement controller of every actor on the high list that is there and has one.
inline void ForEachControllerOfActors(ProcessLists& a_lists, IMovementControllerNPCFunctor& a_functor)
{
    for (std::uint32_t i = 0; i < a_lists.highActorHandles.size(); ++i) {
        const ActorRefPtr actor(a_lists.highActorHandles[i]);
        if (actor) {
            const BSTSmartPointer<MovementControllerNPC> controller(Function6a51b0(actor.get()));
            if (controller) {
                a_functor.Slot01(controller.get());
            }
        }
    }
}

// The same for the function object of a caller, which gets the controllers through an adapter. The image also has this
// function on its own, at 0x7880a0; presumably it is a member of ProcessLists.
inline void ForEachMovementController(ProcessLists& a_lists, MovementControllerFunctor779f00& a_functor)
{
    MovementControllerAIAdapter adapter(a_functor);
    ForEachControllerOfActors(a_lists, adapter);
}
