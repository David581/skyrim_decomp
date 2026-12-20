// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x44c460 BGSPackageDataList::QUsesCurrLoc
#include "BGSPackageDataList_44c460.h"

bool BGSPackageDataList::QUsesCurrLoc()
{
    bool result = false;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (values[i] && values[i]->UsesCurrLoc()) {
            i = count;
            result = true;
        }
    }
    return result;
}
