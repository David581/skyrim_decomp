// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe13a70 MutexImpl::~MutexImpl
// Adapted bodies: none
#include "MutexImpl_e13a70.h"

// DeleteCriticalSection: GUESS(low)
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);

// Releases the critical section owned by the mutex.
MutexImpl::~MutexImpl()
{
    DeleteCriticalSection(criticalSection);
}
