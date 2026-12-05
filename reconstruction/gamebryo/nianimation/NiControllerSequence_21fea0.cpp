// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB size).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x21fea0 NiControllerSequence::CopyMembers
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "NiControllerSequence_21fea0.h"

void NiControllerSequence::CopyMembers(NiControllerSequence* a_dest, NiCloningProcess& a_cloning)
{
    NiObject::CopyMembers(a_dest, a_cloning);
    a_dest->sharedData = sharedData;
}
