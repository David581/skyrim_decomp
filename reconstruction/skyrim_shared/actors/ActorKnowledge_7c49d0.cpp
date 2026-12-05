// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c49d0 ActorKnowledge::dtor_deleting
// CI hash: 0x7c49d0 ??_GActorKnowledge@@UEAAPEAXI@Z
// Adapted bodies: none in this file; the header states which of its bodies resemble community and sibling code.
#include "ActorKnowledge_7c49d0.h"

// Not compared: defined so that the compiler emits the vtable and, beside it, the scalar deleting
// destructor that is compared. The destructor is implicit: the listener array and the detection
// state release themselves.
ActorKnowledge::ActorKnowledge()
{
}
