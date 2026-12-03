// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMultiThreadCheck, enableChecks, threadId, markCount: CRASHLOGGER_PDB(59818@2026.10.24)
// unk04, unk0A: GUESS(low); unknown fields named by their offsets
// g_pointerAt_325A8F8: GUESS(low); pointer-sized global at RVA 0x325a8f8
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_pointerAt_325A8F8;

class hkMultiThreadCheck
{
public:
    std::uint32_t enableChecks();

    std::uint32_t threadId;   // 00
    std::int32_t  unk04;      // 04
    std::uint16_t markCount;  // 08
    std::uint16_t unk0A;      // 0A
};
static_assert(offsetof(hkMultiThreadCheck, threadId) == 0x00, "hkMultiThreadCheck::threadId offset");
static_assert(offsetof(hkMultiThreadCheck, markCount) == 0x08, "hkMultiThreadCheck::markCount offset");
static_assert(sizeof(hkMultiThreadCheck) == 0x0C, "hkMultiThreadCheck size");
