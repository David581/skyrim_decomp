// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, compared with the Fallout 4 decompilation cited in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ebf20 ActorProcess::Function6ebf20
// CI hash: 0x6ebf20 ?Function6ebf20@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: ActorProcess::Function6ebf20 follows the unnamed function at 0x140e2cd70 of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_c_o2.cpp:564 (CC0-1.0)
#include "ActorProcess_6ebf20.h"

// Makes the reference the running package acts on the actor's target, unless it is gone, deleted or the target already.
void ActorProcess::Function6ebf20(Actor* a_actor)
{
    TESPackage* const runOnce = Function721f50();
    TESPackage* const package = runOnce ? runOnce : currentPackage.package;
    if (package && package->packTarg && package->packTarg->Function4a6610()) {
        const ObjectRefHandle6ebf20 handle = package->packTarg->Function4a6610();
        const RefPtr17ebe0          ref(handle);
        if (ref && !ref->IsDeleted() && handle.handle != target.handle) {
            SetTarget(a_actor, handle);
        }
    }
}
