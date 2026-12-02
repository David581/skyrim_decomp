// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class and field names from the CrashLogger PDB.
// 0x49b230 TESPackage::Function49b230
// CI hash: 0x49b230 ?Function49b230@TESPackage@@QEAAXPEAX@Z
// Adapted bodies: none
#include "TESPackage_49b230.h"

// Compares the cell returned by GetSearchCell with the stored location cell, then forwards a_arg
// to the match handler or to the mismatch handler. The CrashLogger prototype lists only this;
// the target passes a_arg through to both handlers, so the second parameter is kept.
void TESPackage::Function49b230(void* a_arg)
{
    if (GetSearchCell() == PackageLocationData_38) {
        return HandleCellMatch(a_arg);
    }
    return HandleCellMismatch(a_arg);
}
