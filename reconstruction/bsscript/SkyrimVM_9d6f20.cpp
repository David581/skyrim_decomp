// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x9d6f20 SkyrimVM::WaitForScriptsToFreeze
// Adapted bodies: none
#include "SkyrimVM_9d6f20.h"

// Freezes the scripts, then keeps updating the VM until it reports it is completely frozen.
// Gives up with a warning once the scaled 30-second timeout has passed.
void SkyrimVM::WaitForScriptsToFreeze()
{
    FreezeScripts(true);
    const std::int64_t start = GetTickCount64Ms();
    const std::int64_t timeout = static_cast<std::int64_t>(g_freezeTimeoutScale * 30000.0f);
    bool expired = false;
    while (!impl->IsCompletelyFrozen() && !expired) {
        impl->Update(g_freezeUpdateBudget);
        impl->UpdateTasklets(g_freezeUpdateBudget);
        if (GetTickCount64Ms() - start > timeout) {
            logger.PostMessage("Warning: Aborting shutdown freeze - timer expired", 1);
            expired = true;
        }
    }
}
