// Near miss: 99.01% | eh-frame
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b9160 DialoguePackage::IsPackageOwner
// Adapted bodies: none in this file; the header states which of its bodies resembles community code.
#include "include/7b9160/DialoguePackage_7b9160.h"

bool DialoguePackage::IsPackageOwner(Actor* candidate)
{
    ActorHandlePointer owner;
    LookupActorByHandle18ff80(ownerHandle, owner);
    return owner.ptr == candidate;
}
