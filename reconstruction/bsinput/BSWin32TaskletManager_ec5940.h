// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSWin32TaskletManager, BSWin32TaskletManager::ResumeTaskletThreads: CRASHLOGGER_PDB(59818@2026.10.24)
// uiNumThreadsCreated, hThreadHandles: SYMBOLS(fo4-pdb)
// unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low); unknown fields named by their offsets
// ResumeThread: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall ResumeThread(void* a_thread);

class BSWin32TaskletManager
{
public:
    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
    std::uint32_t unk28;                // 28
    std::uint32_t uiNumThreadsCreated;  // 2C
    void*         hThreadHandles[6];    // 30

    void ResumeTaskletThreads();
};
static_assert(offsetof(BSWin32TaskletManager, uiNumThreadsCreated) == 0x2C, "uiNumThreadsCreated offset");
static_assert(offsetof(BSWin32TaskletManager, hThreadHandles) == 0x30, "hThreadHandles offset");
