// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b9ad0 FleePackage::FleePackage
// CI hash: 0x7b9ad0 ??0FleePackage@@QEAA@PEAVTESObjectREFR@@PEAVTESObjectCELL@@0@Z
// Adapted bodies: FleePackage::FleePackage, PackageLocation::operator new and PackageTarget::operator new from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:76
#include "FleePackage_7b9ad0.h"

// Makes a package that lets an actor flee, to a reference or a cell when one is given and otherwise from where he stands.
FleePackage::FleePackage(TESObjectREFR* a_actor, TESObjectCELL* a_cell, TESObjectREFR* a_reference)
{
    SetProcedureType(kFleeProcedure);
    packageFlags |= kDefaultFlags;
    evaluatePoint = true;
    if (a_actor) {
        PackageLocation* const location = new PackageLocation;
        if (!a_cell && !a_reference) {
            location->SetLocReference(a_actor);
            evaluatePoint = true;
        } else {
            if (a_reference) {
                location->SetLocReference(a_reference);
            } else {
                location->Function4a3710(a_cell);
            }
            evaluatePoint = false;
        }
        SetPackageLocation(location);
        delete location;
        PackageTarget* const target = new PackageTarget;
        SetPackageTarget(target);
        delete target;
        procedure = kFleePackageType;
        packageTarget->SetTargetType(PackageTarget::kReference);
        packageTarget->SetTargReference(a_actor);
    }
    SetIsCreated(true);
    fleePoint = g_zeroPoint331c458;
    fleeTimer = -1.0f;
    fleeSucceeded = false;
    knowsTarget = false;
    teleportDoor = ReferenceHandle();
    fleeToReference = ReferenceHandle();
    useHorse = false;
    combatMode = true;
}
