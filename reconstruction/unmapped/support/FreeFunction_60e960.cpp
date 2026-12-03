// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the name is from the CrashLogger PDB.
// 0x60e960 IsBSTheadLockOwnedByThread
// CI hash: 0x60e960 ?IsBSTheadLockOwnedByThread@@YA_NI@Z
// Adapted bodies: none
#include "FreeFunction_60e960.h"

// Returns false when no shared lock state exists. Otherwise a zero argument reports whether the
// recorded owner is not that id, and a nonzero argument reports whether it is.
bool IsBSTheadLockOwnedByThread(std::uint32_t a_threadId)
{
    if (g_threadLockOwnerState != nullptr) {
        if (a_threadId == 0) {
            return !IsRecordedOwner(a_threadId);
        }
        return IsRecordedOwner(a_threadId);
    }
    return g_threadLockOwnerState;
}
