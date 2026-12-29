// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; 2013 linker map symbol names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, virtual slots and call arguments read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AIProcess::ProcessAmbushWait_Low, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_f5.cpp:265 (CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6ee410 AIProcess::ProcessAmbushWait_Low
// CI hash: 0x6ee410 ?ProcessAmbushWait_Low@AIProcess@@QEAAXPEAVActor@@@Z
#include "AIProcess_6ee410.h"

// Low process update of an actor that waits in ambush: gives up on a target that is gone, disabled, deleted
// or dead, and otherwise picks the procedure step from where the actor and the target are.
void AIProcess::ProcessAmbushWait_Low(Actor* a_actor)
{
    TESPackage* package = GetRunOncePackage();
    if (!package) {
        package = currentPackage.package;
    }

    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> targetRef(target);
    if (!targetRef || targetRef->IsDisabled()) {
        AddToProcedureIndexRunning(a_actor, 2);
        return;
    }

    if (targetRef->IsDeleted()) {
        // guess: the package never runs for this target again
        package->SetNeverRun(targetRef.get(), true);
        AddToProcedureIndexRunning(a_actor, 2);
        return;
    }

    if (targetRef->IsDead(true) && !acquireObject) {
        // a dead target and nothing to pick up
        package->SetNeverRun(targetRef.get(), true);
        return;
    }

    if (!package->IsActorAtLocation(a_actor, false, g_ambushLocationRadius17e2820, false)) {
        AddToProcedureIndexRunning(a_actor, -1);
    } else if (a_actor->GetDistanceBetweenSquared(targetRef.get(), false, false) != g_maxDistance17ed6a8 &&
               package->IsTargetAtLocation(a_actor, 0)) {
        AddToProcedureIndexRunning(a_actor, 1);
    }
}
