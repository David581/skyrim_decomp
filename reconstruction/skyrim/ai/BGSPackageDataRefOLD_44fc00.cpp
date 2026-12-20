// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x44fc00 BGSPackageDataRefOLD::ctor
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44fc00.h"

// Creates the package data on the engine heap and hands out its second base.
PackageDataBase1* BGSPackageDataRefOLD::ctor()
{
    return new BGSPackageDataRefOLD();
}
