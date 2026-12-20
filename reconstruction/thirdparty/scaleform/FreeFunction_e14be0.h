// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Thread_Sleep: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::Thread::Sleep
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

bool Thread_Sleep(unsigned int seconds);  // compared: 0xe14be0
