// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6fec60 ActorProcess::GetDetectionModifierTimer
// CI hash: 0x6fec60 ?GetDetectionModifierTimer@ActorProcess@@QEAAMXZ
// Adapted bodies: none
#include "ActorProcess_6fec60.h"

// Returns the float stored at offset 0x3A4 of the high process data object held at
// offset 0x10, or 0 when that pointer is null. Kept on ActorProcess, the file's class;
// the CrashLogger name places the function there.
float ActorProcess::GetDetectionModifierTimer()
{
    HighProcessData* high = High_10;
    if (high) {
        return high->unk3A4;
    }
    return 0.0f;
}
