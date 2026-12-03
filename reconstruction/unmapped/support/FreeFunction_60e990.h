// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the name is from the CrashLogger PDB.
// BSIsThreadLockOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreadLockState, g_threadLockOwnerState, IsRecordedOwner: GUESS(low)
// unk00 through unk68, owner (offset 6c): GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct ThreadLockState
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t owner;  // 6c
};
static_assert(offsetof(ThreadLockState, owner) == 0x6c, "ThreadLockState::owner offset");

extern ThreadLockState* g_threadLockOwnerState;

// Whether the shared lock state records a_threadId as its owner.
inline bool IsRecordedOwner(std::uint32_t a_threadId)
{
    return g_threadLockOwnerState->owner == a_threadId;
}

bool BSIsThreadLockOwner(std::uint32_t a_threadId);
