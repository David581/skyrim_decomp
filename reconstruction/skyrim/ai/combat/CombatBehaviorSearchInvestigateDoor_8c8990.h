// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatBehaviorSearchInvestigateDoor, CombatBehaviorTreeNodeObjectBase, CombatBehaviorTreeNode: EXE_RTTI; the compared node function is slot 6 of the vftables of CombatBehaviorTreeNodeObjectBase and CombatBehaviorTreeNodeObject for CombatBehaviorSearchInvestigateDoor
// CombatBehaviorThread, CombatBehaviorThread::stack, CombatBehaviorThread::stackPos, CombatBehaviorStack, CombatBehaviorStack::buffer, CombatBehaviorStack::bufferSize, CombatBehaviorStack::size: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeNode::SaveGame, CombatBehaviorTreeNodeObjectBase::SaveGame, a_thread: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); slot 6 of the node, named in that header; the name was first guessed from the body and then checked there
// AITimer: from the merged unit CombatAreaReference_80ef80.h, which labels it
// CombatBehaviorThread::unk10, CombatBehaviorTreeNode::Slot01 to CombatBehaviorTreeNode::Slot05, CombatBehaviorTreeNodeObjectBase::GetObject, CombatBehaviorSearchInvestigateDoor::SaveGame, CombatBehaviorSearchInvestigateDoor::unk00, CombatBehaviorSearchInvestigateDoor::door, CombatBehaviorSearchInvestigateDoor::timer, SaveObject854fa0, a_buffer, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatAreaReference_80ef80.h"

// guess: writes a combat object; CrashLogger places this function on BGSSaveGameBuffer, whose accepted header this unit does not extend
void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, void* a_object);  // compared callee: 0x854fa0

struct CombatBehaviorStack
{
    std::uint8_t* buffer;      // 00
    std::uint32_t bufferSize;  // 08
    std::uint32_t size;        // 0C
};

// Only the stack and the position of the running node's data in it are declared.
class CombatBehaviorThread
{
public:
    CombatBehaviorStack stack;              // 000
    std::uint8_t        unk10[0x110];       // 010
    std::uint32_t       stackPos;           // 120
};
static_assert(offsetof(CombatBehaviorThread, stackPos) == 0x120, "CombatBehaviorThread::stackPos offset");

// The search behaviour that checks a door: what it saves for the running node.
class CombatBehaviorSearchInvestigateDoor
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    void*           unk00;  // 00
    ObjectRefHandle door;   // 08
    AITimer         timer;  // 0C
};
static_assert(offsetof(CombatBehaviorSearchInvestigateDoor, timer) == 0x0C, "CombatBehaviorSearchInvestigateDoor::timer offset");

class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();                                               // 00
    virtual void Slot01();                                                           // 01
    virtual void Slot02();                                                           // 02
    virtual void Slot03();                                                           // 03
    virtual void Slot04();                                                           // 04
    virtual void Slot05();                                                           // 05
    virtual void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer);  // 06
};

// A tree node whose per-thread data, an object of type T, sits on the thread's stack.
template <class T>
class CombatBehaviorTreeNodeObjectBase : public CombatBehaviorTreeNode
{
public:
    void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer) override;

    // Returns this node's data in the thread: it sits on the thread's stack at the running frame's position.
    static T& GetObject(CombatBehaviorThread* a_thread)
    {
        return *reinterpret_cast<T*>(a_thread->stack.buffer + a_thread->stackPos);
    }
};
