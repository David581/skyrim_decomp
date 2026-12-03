// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x728690 AIProcess::IsDeferredKill
// CI hash: 0x728690 ?IsDeferredKill@AIProcess@@QEBA_NXZ
// Adapted bodies: none
#include "AIProcess_728690.h"

// Returns true when middleHigh is set and its word at offset 0x2F8 is nonzero.
bool AIProcess::IsDeferredKill() const
{
    if (middleHigh != nullptr && middleHigh->unk2F8 > 0) {
        return true;
    }
    return false;
}
