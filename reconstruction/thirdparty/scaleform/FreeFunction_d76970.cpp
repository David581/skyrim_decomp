// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd76970 TryAcquireCommit
// Cookbook: 0xd76970 71
// Adapted bodies: none
#include "FreeFunction_d76970.h"

// Clears the pending flags under the lock and reports success.
bool TryAcquireCommit(EventWithCommit* a_event)
{
    CommitLock::Locker locker(&a_event->lock10);
    if (a_event->flag09) {
        a_event->flag09 = false;
        a_event->flag08 = false;
    }
    return true;
}
