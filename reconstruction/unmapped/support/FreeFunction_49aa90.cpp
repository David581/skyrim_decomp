// Source exposure: mixed (pinned image listing, community declarations and public Fallout 4 sibling sources through the merged package units).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from TESPackage_499f50.cpp and TESPackage_49ad10.cpp in this project.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x49aa90 GetSecondLocationCell
// CI hash: 0x49aa90 ?GetSecondLocationCell@@YAPEAVTESObjectCELL@@PEAVTESPackage@@PEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_o2.cpp:236
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_b_o2.cpp:7
// Adapted bodies: GetSecondLocationCell via TESPackage::Function499f50 and TESPackage::GetSecondLocationCoord from the cited sibling bodies (CC0-1.0).
// GetPackageSecondLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in TESPackage_499cf0.h
#include "FreeFunction_49aa90.h"

// Find the cell at the package's second location, resolving a target reference for object locations.
TESObjectCELL* GetSecondLocationCell(TESPackage* package, Actor* a_actor)
{
    TESObjectCELL* cell = nullptr;
    PackageLocation* location = package->GetPackageSecondLocation();
    if (!location || location->Function4a3480() == PackageLocation::kNearPackageStartLocation) {
        if (a_actor) {
            cell = a_actor->Function303b30();
        }
    } else {
        switch (location->Function4a3480()) {
        case PackageLocation::kInCell:
            cell = static_cast<TESObjectCELL*>(location->Function4a35f0());
            break;
        case PackageLocation::kNearReference:
            if (location->Function4a3550()) {
                cell = location->Function4a3550()->parentCell;
            }
            break;
        case PackageLocation::kNearEditorLocation:
            if (a_actor) {
                cell = a_actor->GetEditorInteriorCell();
            }
            break;
        case PackageLocation::kNearLinkedReference:
            if (a_actor && a_actor->GetLinkedRef(nullptr)) {
                cell = a_actor->GetLinkedRef(nullptr)->parentCell;
            }
            break;
        case PackageLocation::kObjectID:
        case PackageLocation::kObjectType:
            if (a_actor && a_actor->currentProcess && a_actor->currentProcess->GetPackageThatIsRunning() == package) {
                ObjectRefHandlePtr target(a_actor->currentProcess->Function6ea950());
                cell = target ? target->parentCell : a_actor->parentCell;
            } else if (a_actor == g_player3230778 && package->packType == TESPackage::kInGameDialogue) {
                RefPtr17ebe0 target(static_cast<DialoguePackage*>(package)->unkE4);
                if (target) {
                    cell = target->parentCell;
                }
            }
            break;
        }
    }
    return cell;
}
