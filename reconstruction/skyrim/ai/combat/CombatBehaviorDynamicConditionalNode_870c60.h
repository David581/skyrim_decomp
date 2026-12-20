// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorThread: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBehaviorDynamicConditionalNode::Enter: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorCondition, g_currentCombatThread: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorCondition
{
public:
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual std::int32_t Evaluate() = 0;
};

class CombatBehaviorThread
{
public:
    void SetFailed(bool a_failed);  // external: 0x1408732D0
    void Ascend();                  // external: 0x140872FA0

    std::uint8_t pad00[0x138];
    CombatBehaviorCondition* condition;  // +0x138
};
static_assert(offsetof(CombatBehaviorThread, condition) == 0x138, "layout");

extern thread_local CombatBehaviorThread* g_currentCombatThread;  // tls:0x6A0

class CombatBehaviorDynamicConditionalNode
{
public:
    void* BuildChild(std::uint32_t a_index, bool a_flag);  // external: 0x14086D770
    void Enter();                                          // compared: 0x870c60

    void* child;  // +0x00
};
