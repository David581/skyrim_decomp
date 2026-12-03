// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xce3540 BSReadWriteLock::IsWritingThread
// CI hash: 0xce3540 ?IsWritingThread@BSReadWriteLock@@QEBA_NXZ
// Adapted bodies: none
#include "BSReadWriteLock_ce3540.h"

// Returns true when the calling thread's id equals the writer thread field.
// Owner is BSReadWriteLock as named by the CrashLogger PDB; the function calls no other class.
bool BSReadWriteLock::IsWritingThread() const
{
    return GetCurrentThreadId() == uiWriterThread;
}
