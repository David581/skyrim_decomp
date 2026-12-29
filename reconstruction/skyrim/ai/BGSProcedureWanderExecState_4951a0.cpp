// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4951a0 BGSProcedureWanderExecState::LoadGame
// CI hash: 0x4951a0 ?LoadGame@BGSProcedureWanderExecState@@QEAAXPEAVBGSLoadFormBuffer@@PEAVCustomActorPackageData@@@Z
// Adapted bodies: BGSProcedureWanderExecState::LoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_5_o2.cpp (CC0-1.0)
#include "BGSProcedureWanderExecState_4951a0.h"

// Restores the wandering from a save: the location made by its type name, the delay, the preferred-only flag,
// the smallest distance and the pathing request.
void BGSProcedureWanderExecState::LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* /*a_customData*/)
{
    bool hasLocation;
    a_buffer->LoadDataEndian(&hasLocation, sizeof(hasLocation), sizeof(hasLocation));
    if (hasLocation) {
        BSFixedString name;
        a_buffer->LoadString(name);
        IAIWorldLocation* loaded = nullptr;
        LocationCreator_4951a0* const creator = GetLocationFactory_449860()->GetCreator(name);
        if (creator) {
            loaded = creator->Create();
        }
        // NOTE: original quirk, a name without a creator leaves the pointer empty, and it is used all the same.
        loaded->LoadGame(a_buffer);
        location = loaded;
    }
    a_buffer->LoadDataEndian(&delayTimer, sizeof(delayTimer), sizeof(delayTimer));
    a_buffer->LoadDataEndian(&preferredOnly, sizeof(preferredOnly), sizeof(preferredOnly));
    a_buffer->LoadDataEndian(&minDist, sizeof(minDist), sizeof(minDist));
    PathingStreamLoadGame              stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> loadedRequest;
    stream.Stream().ReadRequest(loadedRequest);
    pathRequest = loadedRequest;
}
