// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe14ce0 Scaleform::Thread::Suspend
// Adapted bodies: none
#include "Thread_e14ce0.h"

// Waits on the handle when the flag is set and counts a successful suspend.
bool Thread::Suspend()
{
    if ((flags30 & 1) != 0) {
        if (g_nativeWait(handle48) != -1) {
            // Atomically increment the cross-thread suspend counter.
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&counter34), 1);
            return true;
        }
    }
    return false;
}
