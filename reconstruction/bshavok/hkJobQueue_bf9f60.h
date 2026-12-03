// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkJobQueue, lockQueue: CRASHLOGGER_PDB(59818@2026.10.24)
// m_data: SYMBOLS(fo4-pdb)
// EnterCriticalSection: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct hkJobQueue__DynamicData;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_criticalSection);

class hkJobQueue
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    hkJobQueue__DynamicData* m_data;  // 28

    hkJobQueue__DynamicData* lockQueue();
};
static_assert(offsetof(hkJobQueue, m_data) == 0x28, "hkJobQueue::m_data offset");
