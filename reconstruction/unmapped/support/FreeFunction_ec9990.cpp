// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the merged header bssystem/ArchiveManager_ecc4e0.h, which draws on CrashLogger PDB names).
// Code origin: adapted from the merged unmapped/support/FreeFunction_ec9840, which splits a list the same way, and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec9990 Functionec9990
// CI hash: 0xec9990 ?Functionec9990@@YAXPEBDPEAD@Z
// Adapted bodies: ForEachPart_ec9990 from Functionec9840 of unmapped/support/FreeFunction_ec9840.cpp (written in this project from the pinned image listing)
#include "FreeFunction_ec9990.h"

// Splits a comma-separated string into names, leaves out the spaces and tabs before each and appends it to the names of the archive manager.
void Functionec9990(const char* a_input, char*)
{
    ForEachPart_ec9990(a_input, [](const char* a_text) {
        AddArchiveName_ec9990(GetArchiveManager_ecc4e0().entries, ArchiveName_ec9990(a_text));
    });
}
