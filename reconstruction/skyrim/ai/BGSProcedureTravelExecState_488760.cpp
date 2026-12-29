// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x488760 BGSProcedureTravelExecState::LoadGame
// CI hash: 0x488760 ?LoadGame@BGSProcedureTravelExecState@@QEAAXPEAVBGSLoadFormBuffer@@PEAVCustomActorPackageData@@@Z
// Adapted bodies: BGSProcedureTravelExecState::LoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_2_o2.cpp (CC0-1.0)
#include "BGSProcedureTravelExecState_488760.h"

// Restores the travel from a save: its flags, the destination made by its type name, the location in the
// package data it came from, and the pathing request.
void BGSProcedureTravelExecState::LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData)
{
    a_buffer->LoadDataEndian(&newPackage, sizeof(newPackage), sizeof(newPackage));
    a_buffer->LoadDataEndian(&doneClothesChange, sizeof(doneClothesChange), sizeof(doneClothesChange));
    a_buffer->LoadDataEndian(&atDestination, sizeof(atDestination), sizeof(atDestination));
    bool hasDestination;
    a_buffer->LoadDataEndian(&hasDestination, sizeof(hasDestination), sizeof(hasDestination));
    if (hasDestination) {
        BSFixedString name;
        a_buffer->LoadString(name);
        IAIWorldLocation* location = nullptr;
        LocationCreator_488760* const creator = GetLocationFactory_449860()->GetCreator(name);
        if (creator) {
            location = creator->Create();
        }
        // NOTE: original quirk, a name without a creator leaves the pointer empty, and it is used all the same.
        location->LoadGame(a_buffer);
        destination = location;
    }
    std::uint8_t packageDataUID = 0xFF;
    a_buffer->LoadDataEndian(&packageDataUID, sizeof(packageDataUID), sizeof(packageDataUID));
    packLocData = nullptr;
    if (a_customData) {
        packLocData = static_cast<IPackageDataAIWorldLocationHandle*>(a_customData->packageData.GetByUID(packageDataUID));
    }
    PathingStreamLoadGame              stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> loaded;
    stream.Stream().ReadRequest(loaded);
    request = loaded;
}
