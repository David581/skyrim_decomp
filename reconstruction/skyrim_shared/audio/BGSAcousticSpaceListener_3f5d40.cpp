// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x3f5d40 BGSAcousticSpaceListener::~BGSAcousticSpaceListener
// CI hash: 0x3f5d40 ??1BGSAcousticSpaceListener@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has hkpEntityListener::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BGSAcousticSpaceListener_3f5d40.h"

// Destroys the member at 0x28, then hands over to bhkEntityListener.
BGSAcousticSpaceListener::~BGSAcousticSpaceListener()
{
}
