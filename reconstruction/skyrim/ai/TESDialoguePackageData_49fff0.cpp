// Source exposure: mixed (the pinned image listing; through TESDialoguePackageData_49fff0.h, CrashLogger PDB names, sibling symbol-file names).
// Code origin: original, from the pinned image listing.
// 0x49fff0 TESDialoguePackageData::TESDialoguePackageData
// CI hash: 0x49fff0 ??0TESDialoguePackageData@@QEAA@XZ
// Adapted bodies: none
#include "TESDialoguePackageData_49fff0.h"

// Constructs the object with fixed defaults: the float at 08 is set to 100.0, the two pointers
// are null, the two flag bytes and the byte at 28 are false, and the dwords at 24 and 2C are zero.
// The owner is taken from the CrashLogger name and the vftable this constructor stores.
TESDialoguePackageData::TESDialoguePackageData() :
    fFov(100.0f),
    ptopic(nullptr),
    pTargetLocation(nullptr),
    bNOHeadtracking(false),
    bDoNotControlTarget(false)
{
    bSayTo = false;
    eTriggerType = 0;
    fDistanceStartTalking = 0.0f;
}
