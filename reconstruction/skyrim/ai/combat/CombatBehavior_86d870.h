// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// CombatBehavior, CombatBehavior::StartChildThread: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehaviorAccessors: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehavior::StartChildThread: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeNode, CombatBehaviorController, CombatBehaviorThread,
// g_currentCombatBehaviorThread, children, currentNode, parentNode, state, controller,
// unknown00, unknown14C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorTreeNode
{
public:
    std::uint8_t unknown00[0x18];       // 00
    CombatBehaviorTreeNode** children;  // 18
};
static_assert(offsetof(CombatBehaviorTreeNode, children) == 0x18, "CombatBehaviorTreeNode::children offset");

class CombatBehaviorThread;

class CombatBehaviorController
{
public:
    void RegisterChildThread(CombatBehaviorThread* a_thread);  // external: 0x86def0
};

class CombatBehaviorThread
{
public:
    void SetCurrentNode(CombatBehaviorTreeNode* a_node);  // external: 0x873020

    std::uint8_t unknown00[0x138];          // 000
    CombatBehaviorTreeNode* currentNode;    // 138
    CombatBehaviorTreeNode* parentNode;     // 140
    std::uint32_t state;                    // 148
    std::uint8_t unknown14C[0x0C];          // 14C
    CombatBehaviorController* controller;   // 158
};
static_assert(offsetof(CombatBehaviorThread, currentNode) == 0x138, "CombatBehaviorThread::currentNode offset");
static_assert(offsetof(CombatBehaviorThread, parentNode) == 0x140, "CombatBehaviorThread::parentNode offset");
static_assert(offsetof(CombatBehaviorThread, state) == 0x148, "CombatBehaviorThread::state offset");
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");

extern __declspec(thread) CombatBehaviorThread* g_currentCombatBehaviorThread;  // external: 0x6a0

class CombatBehaviorAccessors
{
public:
};

class CombatBehavior : public CombatBehaviorAccessors
{
public:
    void StartChildThread(CombatBehaviorThread* a_childThread, std::uint32_t a_childIndex, bool a_registerWithController);  // compared: 0x86d870
};
