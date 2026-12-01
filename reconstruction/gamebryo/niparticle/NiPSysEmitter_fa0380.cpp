// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name also from the CrashLogger PDB layout.
// 0xfa0380 NiPSysEmitter::Functionfa0380
// Adapted bodies: none
#include "NiPSysEmitter_fa0380.h"

// Returns true when the target's slot 38 query yields a nonzero 16-bit value.
// The first two arguments are unused.
bool NiPSysEmitter::Functionfa0380(void*, void*, NiCallTarget* a_target)
{
    return a_target->Slot38() != 0;
}
