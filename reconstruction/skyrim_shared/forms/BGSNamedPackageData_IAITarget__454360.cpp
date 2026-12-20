// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x454360 BGSNamedPackageData_IAITarget_::~BGSNamedPackageData_IAITarget_
// Adapted bodies: none
#include "BGSNamedPackageData_IAITarget__454360.h"

// Destroys the owned target data, clears low tag bits on the name string, and unwinds base subobjects.
BGSNamedPackageData_IAITarget_::~BGSNamedPackageData_IAITarget_()
{
    delete targetData;
    name.rawData &= ~static_cast<std::uintptr_t>(3);
}
