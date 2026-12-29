// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, FO4 PDB hints).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// g_ioManager, g_renderer, MainThreadMemoryProblemPassSignal: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x664950 MemoryLevelManager::CheckMemoryLevel
// CI hash: 0x664950 ?CheckMemoryLevel@MemoryLevelManager@@QEAAX_N@Z
// 0x664d80 MemoryLevelManager::BeginMemoryFree
// CI hash: 0x664d80 ?BeginMemoryFree@MemoryLevelManager@@QEBAXAEAUMEM_FREE_DATA@1@_N1@Z
#include "MemoryLevelManager.h"
#include "IOManager_fc7090.h"
#include "MemoryManager.h"
#include "bsshader/Renderer.h"

extern IOManager* g_ioManager;
extern Renderer g_renderer;

// The signal belongs to the memory manager, so reaching it makes sure that the manager is set up.
inline std::uint32_t& MainThreadMemoryProblemPassSignal()
{
    MemoryManager::Instance();
    return g_mainThreadMemoryProblemPassSignal;
}

// Records whether the pass signal was raised and clears it.
// The idle flag does not affect the check.
void MemoryLevelManager::CheckMemoryLevel(bool /*abInIdle*/)
{
    CloseToLow = MainThreadMemoryProblemPassSignal() > 0;
    MainThreadMemoryProblemPassSignal() = 0;
}

// Pauses the IO manager when asked and safe, and takes the renderer lock when asked.
void MemoryLevelManager::BeginMemoryFree(MEM_FREE_DATA& a_data, bool a_lockRenderer, bool a_pauseIOManager) const
{
    if (a_pauseIOManager && !CloseToLow && MainThreadMemoryProblemPassSignal() == 0) {
        g_ioManager->Functionfc7090();
        a_data.bPausedIOManager = true;
    } else {
        a_data.bPausedIOManager = false;
    }
    if (a_lockRenderer) {
        g_renderer.Function1009cf0();
    }
    a_data.bLockedRenderer = a_lockRenderer;
}
