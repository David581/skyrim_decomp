// Source exposure: mixed (partial views of or names from the merged units named in the header, labelled there; the executable's RTTI, its run-time type names; two names of the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1214580 MovementControllerAI::ActivateSet
// CI hash: 0x1214580 ?ActivateSet@MovementControllerAI@@QEAA_NAEBUMovementControllerActiveSetDescription@@@Z
// Adapted bodies: none
#include "MovementControllerAI_1214580.h"

#include <cstring>

namespace
{
    // The place in the controller's list that a change names.
    inline std::uint32_t GetIndex(const SetChange_1214580& a_change)
    {
        return a_change.index;
    }

    // Lets an arbiter take part in updates.
    inline int ActivateArbiter(ActiveSmartPtr_1214580<MovementArbiter>& a_entry)
    {
        a_entry.pointerAndActive |= 1;
        return 1;
    }

    // Lets an agent take part in updates.
    inline int ActivateAgent(ActiveSmartPtr_1214580<MovementAgent>& a_entry)
    {
        a_entry.pointerAndActive |= 1;
        return 1;
    }

    // Tells an entry which controller it belongs to.
    struct Attach
    {
        // Keeps the controller that the entries belong to.
        explicit Attach(MovementControllerAI* a_controller) : controller(a_controller) {}

        // Tells it to one entry; 1 lets the walk through the list go on.
        template <class T>
        int operator()(ActiveSmartPtr_1214580<T>& a_entry) const
        {
            a_entry.get()->Slot04(controller);
            return 1;
        }

        MovementControllerAI* controller;
    };
}

// Makes the controller have the arbiters and agents of a description; false when that is not possible.
bool MovementControllerAI::ActivateSet(const MovementControllerActiveSetDescription& a_setDescription)
{
    BSTArray<std::uint32_t, BSScrapArrayAllocator>     stoppedArbiters(arbiters._size);
    BSTArray<std::uint32_t, BSScrapArrayAllocator>     stoppedAgents(agents._size);
    BSTArray<SetChange_1214580, BSScrapArrayAllocator> keptArbiters(arbiters._size);
    BSTArray<SetChange_1214580, BSScrapArrayAllocator> keptAgents(agents._size);
    BSTArray<std::uint32_t, BSScrapArrayAllocator>     list4(arbiters._size);
    BSTArray<std::uint32_t, BSScrapArrayAllocator>     list5(agents._size);
    BSTArray<SetChange_1214580, BSScrapArrayAllocator> startedArbiters(arbiters._size);
    BSTArray<SetChange_1214580, BSScrapArrayAllocator> startedAgents(agents._size);

    const bool possible = CollectChanges12158a0(a_setDescription, stoppedArbiters, stoppedAgents, keptArbiters, keptAgents,
        list4, list5, startedArbiters, startedAgents);
    if (possible) {
        ForEachArbiter(Obj1216ea0::Function1216ea0, Function1216eb0, stoppedArbiters);
        StopAgents1216450(Obj1216ea0::Function1216ea0, AgentTargets_1214580{ this, &keptArbiters }, stoppedAgents);

        ForEachArbiter(GetIndex, Attach(this), startedArbiters);
        ForEachAgent(GetIndex, Attach(this), startedAgents);

        BSTArray<SetChange_1214580, BSScrapArrayAllocator> loadedArbiters(a_setDescription.arbiters._size);
        startedArbiters.AppendTo(loadedArbiters);
        keptArbiters.AppendTo(loadedArbiters);
        for (std::uint32_t i = 0; i < loadedArbiters._size; ++i) {
            MovementRegistrant* const registrant = FindRegistrant(a_setDescription.arbiters[loadedArbiters[i].source].type);
            if (registrant) {
                arbiters[loadedArbiters[i].index].get()->registrant = registrant;
            }
        }

        BSTArray<SetChange_1214580, BSScrapArrayAllocator> loadedAgents(a_setDescription.agents._size);
        startedAgents.AppendTo(loadedAgents);
        keptAgents.AppendTo(loadedAgents);
        for (std::uint32_t i = 0; i < loadedAgents._size; ++i) {
            MovementRegistrant* const registrant = FindRegistrant(a_setDescription.agents[loadedAgents[i].source].type);
            if (registrant) {
                agents[loadedAgents[i].index].get()->registrant = registrant;
            }
        }

        ForEachArbiter(GetIndex, Function1216100, startedArbiters);
        ForEachAgent(GetIndex, Function12160e0, startedAgents);

        Connect(GetIndex, keptAgents, startedArbiters);
        Connect(GetIndex, startedAgents, loadedArbiters);

        LoadArbiters(a_setDescription, loadedArbiters);
        LoadAgents(a_setDescription, loadedAgents);

        ForEachArbiter(GetIndex, ActivateArbiter, startedArbiters);
        ForEachAgent(GetIndex, ActivateAgent, startedAgents);
    } else {
        // NOTE: original quirk: the names on both sides are written to two local buffers that nothing reads.
        char controllerNames[0x104];
        GetNames(controllerNames);
        char descriptionNames[0x104];
        a_setDescription.GetNames(descriptionNames);
    }
    return possible;
}
