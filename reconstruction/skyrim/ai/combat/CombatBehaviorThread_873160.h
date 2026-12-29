// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorThread, CombatBehaviorThread::Abort, CombatBehaviorThread::SetAborted, CombatBehaviorThread::failState, CombatBehaviorThread::flags, CombatBehaviorThread::controller, CombatBehaviorController, CombatBehaviorController::QueueThread, FailState, FailState::kOk, FailState::kFailed, FailState::kAborted: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread::unk000, CombatBehaviorThread::unk14C, CombatBehaviorThread::unk154, CombatBehaviorThread::HasFlag, kFlag0, kSuspendedBit: GUESS(low); Suspend sets the second flag; what the first one means is not known
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorThread;

enum class FailState : std::int32_t
{
    kOk = 0,
    kFailed = 1,
    kAborted = 2,
};

class CombatBehaviorController
{
public:
    void QueueThread(CombatBehaviorThread* a_thread);  // callee at 0x86e1c0, declared only
};

class CombatBehaviorThread
{
public:
    static constexpr std::uint32_t kFlag0 = 1u << 0;
    static constexpr std::uint32_t kSuspendedBit = 1;

    // Stops this thread for good; compared: 0x873160.
    void Abort();
    void SetAborted();  // callee at 0x873530, declared only

    // Whether one bit of the flags is set, by bit index.
    bool HasFlag(std::uint32_t a_index) const { return ((flags >> a_index) & 1) != 0; }

    std::uint8_t              unk000[0x148];  // 000
    FailState                 failState;      // 148
    std::uint32_t             unk14C;         // 14C
    std::uint32_t             flags;          // 150
    std::uint32_t             unk154;         // 154
    CombatBehaviorController* controller;     // 158
};
static_assert(offsetof(CombatBehaviorThread, failState) == 0x148, "CombatBehaviorThread::failState offset");
static_assert(offsetof(CombatBehaviorThread, flags) == 0x150, "CombatBehaviorThread::flags offset");
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");
