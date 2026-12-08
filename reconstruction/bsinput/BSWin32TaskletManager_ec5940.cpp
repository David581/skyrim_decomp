// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xec5940 BSWin32TaskletManager::ResumeTaskletThreads
// CI hash: 0xec5940 ?ResumeTaskletThreads@BSWin32TaskletManager@@QEAAXXZ
// Adapted bodies: none
#include "BSWin32TaskletManager_ec5940.h"

// Calls ResumeThread on each of the first uiNumThreadsCreated entries of the thread handle array, in index order.
void BSWin32TaskletManager::ResumeTaskletThreads()
{
    for (std::uint32_t i = 0; i < uiNumThreadsCreated; ++i) {
        ResumeThread(hThreadHandles[i]);
    }
}
