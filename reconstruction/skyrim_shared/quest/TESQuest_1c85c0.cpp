// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1c85c0 TESQuest::QRunning
// CI hash: 0x1c85c0 ?QRunning@TESQuest@@QEAA_NXZ
// Adapted bodies: none
#include "TESQuest_1c85c0.h"

// Returns true when flag bit 0 is set, flag bit 7 is clear, and the pointer at offset 0x248 is null.
bool TESQuest::QRunning()
{
    if (!HasFlagBit(0)) {
        return false;
    }
    if (HasFlagBit(7)) {
        return false;
    }
    if (ptr248 != nullptr) {
        return false;
    }
    return true;
}
