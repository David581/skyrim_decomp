// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48db30 BGSProcedureUseIdleMarkerExecState::LoadGame
// CI hash: 0x48db30 ?LoadGame@BGSProcedureUseIdleMarkerExecState@@QEAAXPEAVBGSLoadFormBuffer@@PEAVCustomActorPackageData@@@Z
// Adapted bodies: BGSProcedureUseIdleMarkerExecState::LoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_9_o2.cpp (CC0-1.0)
#include "BGSProcedureUseIdleMarkerExecState_48db30.h"

// Restores the use of an idle marker from a save: the marker, the idle being played and its number, the
// pathing request and the flags.
void BGSProcedureUseIdleMarkerExecState::LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* /*a_customData*/)
{
    a_buffer->LoadDataEndian(&newPackage, sizeof(newPackage), sizeof(newPackage));
    std::uint32_t targetID = 0;
    a_buffer->LoadFormID(targetID);
    target = GetRefHandle(dynamic_cast<TESObjectREFR*>(LookupFormById_1e5860(targetID)));
    std::uint32_t idleID = 0;
    a_buffer->LoadFormID(idleID);
    currentIdle = dynamic_cast<TESIdleForm*>(LookupFormById_1e5860(idleID));
    a_buffer->LoadDataEndian(&packageIdleNumber, sizeof(packageIdleNumber), sizeof(packageIdleNumber));
    PathingStreamLoadGame              stream(a_buffer);
    BSTSmartPointer<BSPathingRequest> loaded;
    stream.Stream().ReadRequest(loaded);
    pathRequest = loaded;
    a_buffer->LoadDataEndian(&skipMovement, sizeof(skipMovement), sizeof(skipMovement));
}
