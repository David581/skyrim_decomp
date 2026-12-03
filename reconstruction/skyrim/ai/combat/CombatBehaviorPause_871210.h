// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatBehaviorPause, Enter: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreadState, unk00, flags, s_threadState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorPause
{
public:
    struct ThreadState
    {
        std::uint8_t  unk00[0x150];  // 00
        std::uint32_t flags;         // 150
    };
    static_assert(offsetof(ThreadState, flags) == 0x150, "ThreadState::flags offset");

    static void Enter();

private:
    static __declspec(thread) ThreadState* s_threadState;
};
