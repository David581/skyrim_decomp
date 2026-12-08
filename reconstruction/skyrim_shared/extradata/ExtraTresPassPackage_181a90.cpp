// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x181a90 ExtraTresPassPackage::~ExtraTresPassPackage
// Adapted bodies: none
#include "ExtraTresPassPackage_181a90.h"

ExtraTresPassPackage::~ExtraTresPassPackage()
{
    if (pack) {
        pack->Function497370(true);
    }
    delete pack;
}
