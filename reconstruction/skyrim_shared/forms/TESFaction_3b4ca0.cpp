// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x3b4ca0 TESFaction::IsFactionInCrimeGroup
// CI hash: 0x3b4ca0 ?IsFactionInCrimeGroup@TESFaction@@QEAA_NXZ
// Adapted bodies: none
#include "TESFaction_3b4ca0.h"

// Returns true when the pointer at offset 0x80 is non-null and the call made with it returns a non-negative value.
bool TESFaction::IsFactionInCrimeGroup()
{
    if (unk80 != nullptr) {
        if (Function320140(unk80) >= 0) {
            return true;
        }
    }
    return false;
}
