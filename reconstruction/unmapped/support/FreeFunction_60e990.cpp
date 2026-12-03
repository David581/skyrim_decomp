// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the name is from the CrashLogger PDB.
// 0x60e990 BSIsThreadLockOwner
// CI hash: 0x60e990 ?BSIsThreadLockOwner@@YA_NI@Z
// Adapted bodies: none
#include "FreeFunction_60e990.h"

// Returns false when no shared lock state exists. Otherwise a zero argument reports whether the
// recorded owner is not that id, and a nonzero argument reports whether it is.
bool BSIsThreadLockOwner(std::uint32_t a_threadId)
{
    if (g_threadLockOwnerState != nullptr) {
        if (a_threadId == 0) {
            return !IsRecordedOwner(a_threadId);
        }
        return IsRecordedOwner(a_threadId);
    }
    return false;
}
