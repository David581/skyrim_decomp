// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xaa38d0 hkMemoryRouter::replaceInstance
// Adapted bodies: none
#include "hkLifoAllocator_aa38d0.h"

// Owner: the CrashLogger PDB name places this in hkMemoryRouter, not in the file's class
// hkLifoAllocator. The body touches no hkLifoAllocator field and no vtable, so it is a
// static member of hkMemoryRouter.
// Stores a_value in the calling thread's TLS slot and returns the Win32 result unchanged.
int hkMemoryRouter::replaceInstance(void* a_value)
{
    return TlsSetValue(s_tlsIndex, a_value);
}
