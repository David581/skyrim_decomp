// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x7c8040 BSResponse<BSFixedStringCI, Actor, BSFixedStringCI, DoNothingUnhandledPolicy>::~BSResponse
// CI hash: 0x7c8040 ??1?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSResponse_BSFixedStringCI_Actor_BSFixedStringCI_DoNothingUnhandledPolicy_::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BSResponse_7c8040.h"

// Destroys the members at 0x40 and 0x18, then hands over to DoNothingUnhandledPolicy.
BSResponse<BSFixedStringCI, Actor, BSFixedStringCI, DoNothingUnhandledPolicy>::~BSResponse()
{
}
