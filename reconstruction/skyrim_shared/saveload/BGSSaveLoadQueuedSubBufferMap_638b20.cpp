// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x638b20 BGSSaveLoadQueuedSubBufferMap::LoadAllQueuedSubBuffers
// CI hash: 0x638b20 ?LoadAllQueuedSubBuffers@BGSSaveLoadQueuedSubBufferMap@@QEAAXXZ
// Adapted bodies: none
#include "BGSSaveLoadQueuedSubBufferMap_638b20.h"

// Calls LoadQueuedSubBuffer on this object for indices 0, 1 and 2, in that order.
void BGSSaveLoadQueuedSubBufferMap::LoadAllQueuedSubBuffers()
{
    LoadQueuedSubBuffer(0);
    LoadQueuedSubBuffer(1);
    LoadQueuedSubBuffer(2);
}
