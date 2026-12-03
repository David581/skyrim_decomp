// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xec3320 BSSystemFileStorage::IsGood
// CI hash: 0xec3320 ?IsGood@BSSystemFileStorage@@QEAA_NXZ
// Adapted bodies: none
#include "BSSystemFileStorage_ec3320.h"

// Returns true when goodForRead is set and the masked attribute bits are all clear.
bool BSSystemFileStorage::IsGood()
{
    if (!goodForRead) {
        return false;
    }
    if ((attributes & 0x5FFFFFFFu) != 0) {
        return false;
    }
    return true;
}
