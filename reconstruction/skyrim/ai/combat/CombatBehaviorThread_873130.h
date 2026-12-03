// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and field placement from the CrashLogger PDB.
// CombatBehaviorThread, Resume: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorController, QueueThread: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, controller: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk154: GUESS(low); unknown fields named by their offsets
// HasFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorThread;

class CombatBehaviorController
{
public:
    void QueueThread(CombatBehaviorThread* a_thread);
};

class CombatBehaviorThread
{
public:
    void Resume();

    static bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }

    std::uint8_t unk00[0x150];             // 00
    std::uint32_t flags;                   // 150
    std::uint32_t unk154;                  // 154
    CombatBehaviorController* controller;  // 158
};
static_assert(offsetof(CombatBehaviorThread, flags) == 0x150, "CombatBehaviorThread::flags offset");
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");
