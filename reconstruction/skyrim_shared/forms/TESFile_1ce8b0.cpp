// Source exposure: mixed (pinned image listing; CrashLogger PDB name; Fallout 4 symbol names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and Fallout 4 symbol names.
// 0x1ce8b0 TESFile::GetLastParent_14017e570
// CI hash: 0x1ce8b0 ?GetLastParent@TESFile@@QEAAPEAV1@XZ
// Adapted bodies: none
#include "TESFile_1ce8b0.h"

// Follows pThreadSafeParent links from this file until one has no parent and returns that
// last entry. Returns null when this file has no parent. The listing leaves the result in the
// return register, so the return type is a pointer; the CrashLogger prototype shows void.
TESFile* TESFile::GetLastParent()
{
    TESFile* last = pThreadSafeParent;
    while (last && last->pThreadSafeParent) {
        last = last->pThreadSafeParent;
    }
    return last;
}
