// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xcf8f20 AssignToCurrentThread
// Adapted bodies: none
#include "FreeFunction_cf8f20.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// Records the identifier of the calling thread as the heap's owning thread.
void AssignToCurrentThread(MemoryHeapStandIn* heap)
{
    heap->threadId = GetCurrentThreadId();
}
