// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: thread declarations from powerof3/CommonLibSSE.
// SPDX-License-Identifier: GPL-3.0-only
// CombatBehaviorThread, CombatBehaviorThread::Ascend, CombatBehaviorThread::controller: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehaviorAccessors::Fail: CRASHLOGGER_PDB(59818@2026.10.24)
// g_currentThread_tls_0x6a0, Function8732d0, unk00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class CombatBehaviorController;
class CombatBehaviorThread
{
public:
    void Ascend();  // callee at 0x872fa0, not compared

    std::uint8_t unk00[0x158];
    CombatBehaviorController* controller;  // 158
};
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "controller offset");

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;
void Function8732d0(CombatBehaviorThread* a_thread, bool a_failed);  // callee at 0x8732d0, not compared

class CombatBehaviorAccessors
{
public:
    void Fail();  // compared: 0x8728f0
};
