// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xfa7d70 NiPSysBoundUpdateModifier::CopyMembers
// CI hash: 0xfa7d70 ?CopyMembers@NiPSysBoundUpdateModifier@@QEAAXPEAV1@AEAUNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiPSysBoundUpdateModifier_fa7d70.h"

// Copies the base-class state to the destination, then hands this object's 16-bit flags
// word and the destination to CopyFlagsWord as a tail call.
void NiPSysBoundUpdateModifier::CopyMembers(NiPSysBoundUpdateModifier* destination, NiCloningProcess& process)
{
    ModifierCopyfa0f00::CopyMembers(destination, process);
    CopyFlagsWord(destination, flags);
}
