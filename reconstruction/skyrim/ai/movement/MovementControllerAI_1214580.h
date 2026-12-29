// Source exposure: mixed (declarations of or names from skyrim/ai/movement/MovementControllerAI_1213070.h, skyrim/ai/movement/MovementControllerAI_12133a0.h and skyrim/ai/movement/MovementControllerNPC_796550.h, labelled there; bscore/BSFixedString.h, bscore/BSTArray_3c39c0.h, bscore/BSTSmartPointer_73cb60.h and unmapped/support/Obj1216ea0.h, labelled there; two names of the sibling momusdigital/f4_decomp@ac7151ed; the executable's RTTI, its run-time type names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementControllerAI, IMovementControllerRegisterInterface, MovementArbiter, MovementAgent, BSPathingStreamSimpleBufferRead: EXE_RTTI; the members and functions that this unit does not use are left out
// MovementControllerAI::ActivateSet, MovementControllerActiveSetDescription: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/movement/MovementControllerNPC_796550.h, which calls 0x1214580 by this name
// IMovementControllerRegisterInterface::FindRegistrant, MovementRegistrant: GUESS(low); as in the merged skyrim/ai/movement/MovementControllerNPC_796550.h
// arbiters, agents: GUESS(low); named as in the merged skyrim/ai/movement/MovementControllerAI_1213070.h
// ActiveSmartPtr_1214580, ActiveSmartPtr_1214580::get, pointerAndActive: STANDIN GUESS(low); the entry that skyrim/ai/movement/MovementControllerAI_12133a0.h calls ActiveArbiterSmartPtr, here for arbiters and agents
// BSPathingStreamSimpleBufferRead::buffer, cursor, bufferSize: GUESS(low); as in the merged unmapped/support/BSPathingStreamSimpleBufferRead_11eb7e0.h, which shows neither the virtual functions nor the constructor
// SetChange_1214580, SetEntry_1214580, AgentTargets_1214580, index, source, name, type, data, dataSize, controller, registrant: GUESS(low)
// CollectChanges12158a0, StopAgents1216450, ForEachArbiter, ForEachAgent, LoadArbiters, LoadAgents, GetNames, GetName, Slot00 to Slot0F, Attach, Connect, Index, Action: GUESS(low)
// a_setDescription, a_controller, a_stream, a_agent, a_arbiters, a_name, a_text, a_changes, a_action, a_agents, a_buffer, a_change, a_entry, a_index, a_list, a_list4, a_list5, a_rhs, a_size, a_targets: GUESS(low)
// a_stoppedArbiters, a_stoppedAgents, a_keptArbiters, a_keptAgents, a_startedArbiters, a_startedAgents, stoppedArbiters, stoppedAgents, keptArbiters, keptAgents, list4, list5, startedArbiters, startedAgents, loadedArbiters, loadedAgents: GUESS(low)
// i, j, possible, result, agent, stream, controllerNames, descriptionNames: GUESS(low)
// Function1216eb0, Function1216100, Function12160e0: GUESS(low); named as in the merged unmapped/support/FreeFunction_1216eb0.h, FreeFunction_1216100.h and FreeFunction_12160e0.h
// GetIndex, ActivateArbiter, ActivateAgent: GUESS(low); 0x1217010, 0x12167b0 and 0x12167a0, whose bodies are merged on stand-in classes in unmapped/leaves/Unk1217010_1217010.cpp, unmapped/support/Obj12167b0.cpp and unmapped/support/Obj12167a0.cpp
// g_tab19b6958, g_lineEnd1b580c4: GUESS(low); the texts are one tab and one line end, the second named as in the merged unmapped/support/MessageLog_197c80.h
// BSFixedString, value: from bscore/BSFixedString.h, labelled there
// BSTArray, BSScrapArrayAllocator, BSTSmallArray, AppendTo, _size: from bscore/BSTArray_3c39c0.h, labelled there
// BSIntrusiveRefCounted, BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h, labelled there
// Obj1216ea0, Function1216ea0: from unmapped/support/Obj1216ea0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/BSTArray_3c39c0.h"
#include "../../../bscore/BSTSmartPointer_73cb60.h"
#include "../../../unmapped/support/Obj1216ea0.h"

// What stands before and after each name in a text of names.
extern const char g_tab19b6958[];      // address 0x19b6958
extern const char g_lineEnd1b580c4[];  // address 0x1b580c4

// Reads pathing data from a block of memory.
class BSPathingStreamSimpleBufferRead
{
public:
    // Starts at the beginning of the block.
    BSPathingStreamSimpleBufferRead(const char* a_buffer, std::uint32_t a_size) :
        buffer(a_buffer), cursor(a_buffer), bufferSize(a_size)
    {
    }

    // Owns nothing.
    ~BSPathingStreamSimpleBufferRead() {}

    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02

    const char*   buffer;      // 08
    const char*   cursor;      // 10
    std::uint32_t bufferSize;  // 18
};
static_assert(sizeof(BSPathingStreamSimpleBufferRead) == 0x20, "BSPathingStreamSimpleBufferRead size");

class MovementAgent;
class MovementRegistrant;
class MovementControllerAI;

// A part of a controller that arbitrates between agents.
class MovementArbiter : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementArbiter();                                                          // 00
    virtual void                 Slot01();                                               // 01
    virtual const BSFixedString& GetName();                                              // 02
    virtual void                 Slot03();                                               // 03
    virtual void                 Slot04(MovementControllerAI* a_controller);             // 04
    virtual void                 Slot05();                                               // 05
    virtual void                 Slot06();                                               // 06
    virtual void                 Slot07(BSPathingStreamSimpleBufferRead& a_stream);      // 07
    virtual void                 Slot08();                                               // 08
    virtual void                 Slot09();                                               // 09
    virtual void                 Slot0A();                                               // 0A
    virtual void                 Slot0B();                                               // 0B
    virtual void                 Slot0C();                                               // 0C
    virtual void                 Slot0D();                                               // 0D
    virtual void                 Slot0E();                                               // 0E
    virtual void                 Slot0F(const BSTSmartPointer<MovementAgent>& a_agent);  // 0F

    MovementRegistrant* registrant;  // 10
};
static_assert(offsetof(MovementArbiter, registrant) == 0x10, "MovementArbiter::registrant offset");

// A part of a controller that moves the actor in one way.
class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();                                                        // 00
    virtual const BSFixedString& GetName();                                          // 01
    virtual void                 Slot02();                                           // 02
    virtual void                 Slot03();                                           // 03
    virtual void                 Slot04(MovementControllerAI* a_controller);         // 04
    virtual void                 Slot05();                                           // 05
    virtual void                 Slot06();                                           // 06
    virtual void                 Slot07(BSPathingStreamSimpleBufferRead& a_stream);  // 07

    MovementRegistrant* registrant;  // 10
};
static_assert(offsetof(MovementAgent, registrant) == 0x10, "MovementAgent::registrant offset");

// One entry of a list of the controller. The lowest bit of the address says whether the object takes part in updates.
template <class T>
class ActiveSmartPtr_1214580
{
public:
    // The object without that bit.
    T* get() const { return reinterpret_cast<T*>(pointerAndActive & ~static_cast<std::uintptr_t>(1)); }

    std::uintptr_t pointerAndActive;  // 00
};

// One change: a place in a list of the controller and a place in the same list of the description.
struct SetChange_1214580
{
    // Copies the two places.
    SetChange_1214580(const SetChange_1214580& a_rhs) : index(a_rhs.index), source(a_rhs.source) {}

    std::uint32_t index;   // 00
    std::uint32_t source;  // 04
};

// One arbiter or agent that a description names, with its stored data.
struct SetEntry_1214580
{
    BSFixedString name;      // 00
    BSFixedString type;      // 08
    const char*   data;      // 10
    std::uint32_t dataSize;  // 18
};
static_assert(sizeof(SetEntry_1214580) == 0x20, "SetEntry_1214580 size");

// The arbiters and agents that a controller is to have.
struct MovementControllerActiveSetDescription
{
    // Writes the names of the arbiters and agents, each on a line of its own.
    void GetNames(char (&a_text)[0x104]) const
    {
        a_text[0] = 0;
        for (std::uint32_t i = 0; i < arbiters._size; ++i) {
            strcat_s(a_text, g_tab19b6958);
            strcat_s(a_text, arbiters[i].name.value);
            strcat_s(a_text, g_lineEnd1b580c4);
        }
        for (std::uint32_t i = 0; i < agents._size; ++i) {
            strcat_s(a_text, g_tab19b6958);
            strcat_s(a_text, agents[i].name.value);
            strcat_s(a_text, g_lineEnd1b580c4);
        }
    }

    BSTSmallArray<SetEntry_1214580, 8>  arbiters;  // 000
    BSTSmallArray<SetEntry_1214580, 32> agents;    // 110
};
static_assert(offsetof(MovementControllerActiveSetDescription, agents) == 0x110, "MovementControllerActiveSetDescription::agents offset");

// What StopAgents1216450 needs besides its list: the controller and the arbiters that stay.
struct AgentTargets_1214580
{
    MovementControllerAI*                               controller;  // 00
    BSTArray<SetChange_1214580, BSScrapArrayAllocator>* arbiters;    // 08
};

int  Function1216eb0(ActiveSmartPtr_1214580<MovementArbiter>& a_entry);  // callee at 0x1216eb0
int  Function1216100(ActiveSmartPtr_1214580<MovementArbiter>& a_entry);  // callee at 0x1216100
int  Function12160e0(ActiveSmartPtr_1214580<MovementAgent>& a_entry);    // callee at 0x12160e0

// Finds what is registered with a controller under a name.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                          // 00
    virtual void                Slot01();                                     // 01
    virtual void                Slot02();                                     // 02
    virtual MovementRegistrant* FindRegistrant(const BSFixedString& a_name);  // 03
};

// Moves an actor with the arbiters and agents that a description asks for.
class MovementControllerAI : public IMovementControllerRegisterInterface, public BSIntrusiveRefCounted
{
public:
    // Makes the controller have the arbiters and agents of a description; false when that is not possible.
    bool ActivateSet(const MovementControllerActiveSetDescription& a_setDescription);

    // Works out what has to stop, stay and start for a description; false when it does not fit.
    bool CollectChanges12158a0(const MovementControllerActiveSetDescription& a_setDescription,
        BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_stoppedArbiters, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_stoppedAgents,
        BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_keptArbiters, BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_keptAgents,
        BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_list4, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_list5,
        BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_startedArbiters, BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_startedAgents);  // callee at 0x12158a0
    bool StopAgents1216450(std::uint32_t (*a_index)(std::uint32_t), const AgentTargets_1214580& a_targets,
        BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_agents);  // callee at 0x1216450

    // Runs an action on the listed arbiters for as long as it returns 1; true when it reached the end.
    template <class Index, class Action, class T>
    bool ForEachArbiter(const Index& a_index, const Action& a_action, BSTArray<T, BSScrapArrayAllocator>& a_list)
    {
        int result = 1;
        for (std::uint32_t i = 0; i < a_list._size && result == 1; ++i) {
            result = a_action(arbiters[a_index(a_list[i])]);
        }
        return result == 1;
    }

    // The same for agents. The image also has a body of its own for one action, at 0x1216450.
    template <class Index, class Action, class T>
    bool ForEachAgent(const Index& a_index, const Action& a_action, BSTArray<T, BSScrapArrayAllocator>& a_list)
    {
        int result = 1;
        for (std::uint32_t i = 0; i < a_list._size && result == 1; ++i) {
            result = a_action(agents[a_index(a_list[i])]);
        }
        return result == 1;
    }

    // Writes the names of the arbiters and agents, each on a line of its own.
    void GetNames(char (&a_text)[0x104]) const
    {
        a_text[0] = 0;
        for (std::uint32_t i = 0; i < arbiters._size; ++i) {
            strcat_s(a_text, g_tab19b6958);
            strcat_s(a_text, arbiters[i].get()->GetName().value);
            strcat_s(a_text, g_lineEnd1b580c4);
        }
        for (std::uint32_t i = 0; i < agents._size; ++i) {
            strcat_s(a_text, g_tab19b6958);
            strcat_s(a_text, agents[i].get()->GetName().value);
            strcat_s(a_text, g_lineEnd1b580c4);
        }
    }

    // Hands each of the listed agents to all of the listed arbiters.
    template <class Index>
    void Connect(const Index& a_index, const BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_agents, const BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_arbiters)
    {
        for (std::uint32_t i = 0; i < a_agents._size; ++i) {
            const BSTSmartPointer<MovementAgent> agent(agents[a_index(a_agents[i])].get());
            for (std::uint32_t j = 0; j < a_arbiters._size; ++j) {
                arbiters[a_index(a_arbiters[j])].get()->Slot0F(agent);
            }
        }
    }

    // Lets the listed arbiters read their stored data.
    void LoadArbiters(const MovementControllerActiveSetDescription& a_setDescription, const BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_changes)
    {
        for (std::uint32_t i = 0; i < a_changes._size; ++i) {
            BSPathingStreamSimpleBufferRead stream(a_setDescription.arbiters[a_changes[i].source].data,
                a_setDescription.arbiters[a_changes[i].source].dataSize);
            arbiters[a_changes[i].index].get()->Slot07(stream);
        }
    }

    // The same for agents.
    void LoadAgents(const MovementControllerActiveSetDescription& a_setDescription, const BSTArray<SetChange_1214580, BSScrapArrayAllocator>& a_changes)
    {
        for (std::uint32_t i = 0; i < a_changes._size; ++i) {
            BSPathingStreamSimpleBufferRead stream(a_setDescription.agents[a_changes[i].source].data,
                a_setDescription.agents[a_changes[i].source].dataSize);
            agents[a_changes[i].index].get()->Slot07(stream);
        }
    }

    BSTSmallArray<ActiveSmartPtr_1214580<MovementArbiter>, 2> arbiters;  // 10
    BSTSmallArray<ActiveSmartPtr_1214580<MovementAgent>, 1>   agents;    // 30
};
static_assert(offsetof(MovementControllerAI, arbiters) == 0x10, "MovementControllerAI::arbiters offset");
static_assert(offsetof(MovementControllerAI, agents) == 0x30, "MovementControllerAI::agents offset");
