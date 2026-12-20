// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31e120 BGSImpactDataSet::ctor
// Adapted bodies: none
#include "BGSImpactDataSet_31e120.h"

// Constructs a BGSImpactDataSet form, sets its form type to 0x65, and initializes its data.
BGSImpactDataSet::BGSImpactDataSet()
{
    formType = 0x65;
    InitializeData();
}
