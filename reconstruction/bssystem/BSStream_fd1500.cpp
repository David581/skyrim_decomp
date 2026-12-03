// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xfd1500 BSStream::FreeAllObjects
// CI hash: 0xfd1500 ?FreeAllObjects@BSStream@@QEAAXXZ
// Adapted bodies: none
#include "BSStream_fd1500.h"

// Calls ResetStreamState on the NiStream base, clears objectRefMap, then returns the result of
// FreeLoadData on the base.
void BSStream::FreeAllObjects()
{
    _base.ResetStreamState();
    std::memset(&objectRefMap, 0, sizeof(objectRefMap));
    return _base.FreeLoadData();
}
