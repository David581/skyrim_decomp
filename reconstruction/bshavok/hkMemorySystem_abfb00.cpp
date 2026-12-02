// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0xabfb00 hkMemorySystem::garbageCollect
// Adapted bodies: none
#include "hkMemorySystem_abfb00.h"

// Runs thread-local memory garbage collection for the current thread's router, then shared garbage collection.
void hkMemorySystem::garbageCollect()
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    garbageCollectThread(router);
    garbageCollectShared();
}
