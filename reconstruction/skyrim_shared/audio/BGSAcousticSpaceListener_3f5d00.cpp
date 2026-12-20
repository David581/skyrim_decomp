// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3f5d00 BGSAcousticSpaceListener::BGSAcousticSpaceListener
// Adapted bodies: none.
#include "BGSAcousticSpaceListener_3f5d00.h"

BGSAcousticSpaceListener::BGSAcousticSpaceListener()
    : ListenerBase()
{
    unk08.Init();
    unk28.Init();
    unk18 = 1;
}
