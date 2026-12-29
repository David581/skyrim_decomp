// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x44c460 BGSPackageDataList::QUsesCurrLoc
// CI hash: 0x44c460 ?QUsesCurrLoc@BGSPackageDataList@@QEAA_NXZ
#include "BGSPackageDataList_44c460.h"

// Tells whether any input value of the package depends on the current location.
bool BGSPackageDataList::QUsesCurrLoc()
{
    bool result = false;
    for (std::uint32_t i = 0; i < dataSize; ++i) {
        if (data[i] && data[i]->QUsesCurrLoc()) {
            i = dataSize;
            result = true;
        }
    }
    return result;
}
