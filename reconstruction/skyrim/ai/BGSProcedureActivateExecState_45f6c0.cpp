// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45f6c0 BGSProcedureActivateExecState::LoadGame
// CI hash: 0x45f6c0 ?LoadGame@BGSProcedureActivateExecState@@QEAAXPEAVBGSLoadFormBuffer@@PEAVCustomActorPackageData@@@Z
// Adapted bodies: BGSProcedureActivateExecState::LoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_4_o2.cpp (CC0-1.0)
#include "BGSProcedureActivateExecState_45f6c0.h"

// Restores the activation from a save: its target in the package data, the kind of object, the location made
// by its type name, the counters and flags, and the pathing request.
void BGSProcedureActivateExecState::LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData)
{
    bool         hasLocation = false;
    std::uint8_t packageDataUID = 0xFF;
    a_buffer->LoadDataEndian(&packageDataUID, sizeof(packageDataUID), sizeof(packageDataUID));
    activateItem = nullptr;
    if (a_customData) {
        activateItem = static_cast<IPackageDataAITarget*>(a_customData->packageData.GetByUID(packageDataUID));
    }
    std::uint32_t formID = 0;
    a_buffer->LoadFormID(formID);
    activateObject = dynamic_cast<TESBoundObject*>(LookupFormById_1e5860(formID));
    a_buffer->LoadDataEndian(&hasLocation, sizeof(hasLocation), sizeof(hasLocation));
    if (hasLocation) {
        BSFixedString name;
        a_buffer->LoadString(name);
        IAIWorldLocation* loaded = nullptr;
        LocationCreator_45f6c0* const creator = GetLocationFactory_449860()->GetCreator(name);
        if (creator) {
            loaded = creator->Create();
        }
        // NOTE: original quirk, a name without a creator leaves the pointer empty, and it is used all the same.
        loaded->LoadGame(a_buffer);
        location = loaded;
    }
    a_buffer->LoadDataEndian(&numToActivate, sizeof(numToActivate), sizeof(numToActivate));
    a_buffer->LoadDataEndian(&activateAnimTimer, sizeof(activateAnimTimer), sizeof(activateAnimTimer));
    a_buffer->LoadDataEndian(&activateAnim, sizeof(activateAnim), sizeof(activateAnim));
    a_buffer->LoadDataEndian(&locationIsExactForFurniture, sizeof(locationIsExactForFurniture), sizeof(locationIsExactForFurniture));
    PathingStreamLoadGame              stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> loadedRequest;
    stream.Stream().ReadRequest(loadedRequest);
    request = loadedRequest;
}
