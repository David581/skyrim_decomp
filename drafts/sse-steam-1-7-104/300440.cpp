// Near miss: 61.8% | inline-set
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x300440 TESObjectREFR::GetOwner
// Adapted bodies: the order of the owner fallbacks is adapted from the sibling GetOwner cited below (CC0-1.0); the handle lookup, smart pointer and types are Skyrim's.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:48115
// TESObjectREFR::GetOwner body shape: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "include/300440/TESObjectREFR_300440.h"

// The owner of this reference: its own ownership record; for a reference other than an actor
// without one, the owner of the door it teleports to, then, unless the base is furniture, a door
// or an activator, the owner of its encounter zone or of its cell.
TESForm* TESObjectREFR::GetOwner()
{
    TESForm* owner = extraList.GetOwner();
    if (AsActor() || owner) {
        return owner;
    }
    if (DoorTeleportData* teleport = extraList.GetTeleportData()) {
        ObjectRefHandle handle = teleport->linkedDoor;
        NiPointer<TESObjectREFR> door;
        LookupReference17ed00(handle, door);
        if (door) {
            owner = door->extraList.GetOwner();
        }
    }
    if (owner) {
        return owner;
    }
    TESBoundObject* base = data.objectReference;
    if (!((base && base->formType == kFurnitureFormType) || base->formType == kDoorFormType || base->formType == kActivatorFormType)) {
        BGSEncounterZone* zone = GetEncounterZone();
        if (zone && zone != g_defaultEncounterZone31a5728) {
            owner = zone->data.zoneOwner;
        }
        if (!owner && parentCell) {
            owner = parentCell->GetOwner();
        }
    }
    return owner;
}
