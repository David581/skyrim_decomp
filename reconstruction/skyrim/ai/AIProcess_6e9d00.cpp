// Source exposure: mixed (pinned image listing; CrashLogger PDB names; decompiler hint).
// Code origin: original, from the pinned image listing; class and member names from the CrashLogger PDB.
// 0x6e9d00 AIProcess::ProcessPursue
// CI hash: 0x6e9d00 ?ProcessPursue@AIProcess@@QEAAXXZ
// Adapted bodies: none
#include "AIProcess_6e9d00.h"

// Dispatch for AIProcess, class and name from the CrashLogger PDB: tests the middle-high process
// data pointer and tail-calls one of two argument-less callees. A non-null pointer goes to the
// callee named FallbackAction, a null pointer to the one named PursueFar; the names are guesses.
void AIProcess::ProcessPursue()
{
    if (middleHigh != nullptr) {
        return FallbackAction();
    }
    return PursueFar();
}
