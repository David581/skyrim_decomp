// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe14be0 Thread_Sleep
// Adapted bodies: none
#include "FreeFunction_e14be0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

// Suspends the calling thread for the given number of seconds; always reports success.
bool Thread_Sleep(unsigned int seconds)
{
    Sleep(seconds * 1000u);
    return true;
}
