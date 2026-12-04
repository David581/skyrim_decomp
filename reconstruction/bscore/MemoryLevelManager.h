// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, FO4 PDB hints).
// Code origin: original declarations; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// MemoryLevelManager, BeginMemoryFree, EndMemoryFree, MEM_FREE_DATA, bLockedRenderer, bPausedIOManager, uiLowMemoryLevelLoading, uiLowMemoryLevelIdle, uiLowMemoryLevelIdleCritical, uiLowMemoryBufferSize, SubOptimal, CloseToLow, bBackgroundThreadOOM: SYMBOLS(fo4-pdb)
// MemoryLevelManager::CheckMemoryLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryLevelManager::Instance, Function6649c0, g_mainThreadMemoryProblemPassSignal, pad13: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_mainThreadMemoryProblemPassSignal;

class MemoryLevelManager
{
public:
    struct MEM_FREE_DATA
    {
        bool bLockedRenderer;
        bool bPausedIOManager;
    };

    MemoryLevelManager();
    ~MemoryLevelManager();

    // The one manager object, constructed on first use.
    static MemoryLevelManager& Instance()
    {
        static MemoryLevelManager instance;
        return instance;
    }

    void CheckMemoryLevel(bool abInIdle);
    void BeginMemoryFree(MEM_FREE_DATA& a_data, bool a_lockRenderer, bool a_pauseIOManager) const;
    void Function6649c0();
    void EndMemoryFree(const MEM_FREE_DATA& a_data) const;

    std::uint32_t uiLowMemoryLevelLoading;       // 00
    std::uint32_t uiLowMemoryLevelIdle;          // 04
    std::uint32_t uiLowMemoryLevelIdleCritical;  // 08
    std::uint32_t uiLowMemoryBufferSize;         // 0C
    bool          SubOptimal;                    // 10
    bool          CloseToLow;                    // 11
    bool          bBackgroundThreadOOM;          // 12
    std::uint8_t  pad13;                         // 13
};
static_assert(sizeof(MemoryLevelManager) == 0x14, "MemoryLevelManager size");
static_assert(sizeof(MemoryLevelManager::MEM_FREE_DATA) == 0x2, "MEM_FREE_DATA size");
