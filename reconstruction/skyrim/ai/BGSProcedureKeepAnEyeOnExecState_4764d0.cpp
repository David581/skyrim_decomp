// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4764d0 BGSProcedureKeepAnEyeOnExecState::LoadGame
// CI hash: 0x4764d0 ?LoadGame@BGSProcedureKeepAnEyeOnExecState@@QEAAXPEAVBGSLoadFormBuffer@@PEAVCustomActorPackageData@@@Z
// Adapted bodies: BGSProcedureKeepAnEyeOnExecState::LoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_7_o2.cpp (CC0-1.0)
#include "BGSProcedureKeepAnEyeOnExecState_4764d0.h"

// Restores the two locations from a save, the one to watch from and the one that ends the pursuit; each is
// made by the type name stored before it.
void BGSProcedureKeepAnEyeOnExecState::LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* /*a_customData*/)
{
    // Saves from before this version hold three flags that are read and dropped.
    constexpr std::uint8_t kVersionWithoutOldFlags = 0x29;
    if (a_buffer->GetVersion() < kVersionWithoutOldFlags) {
        bool oldFlag1;
        a_buffer->LoadDataEndian(&oldFlag1, sizeof(oldFlag1), sizeof(oldFlag1));
        bool oldFlag2;
        a_buffer->LoadDataEndian(&oldFlag2, sizeof(oldFlag2), sizeof(oldFlag2));
        bool oldFlag3;
        a_buffer->LoadDataEndian(&oldFlag3, sizeof(oldFlag3), sizeof(oldFlag3));
    }
    bool hasObservationLoc;
    a_buffer->LoadDataEndian(&hasObservationLoc, sizeof(hasObservationLoc), sizeof(hasObservationLoc));
    if (hasObservationLoc) {
        BSFixedString name;
        a_buffer->LoadString(name);
        IAIWorldLocation* location = nullptr;
        LocationCreator_4764d0* const creator = GetLocationFactory_449860()->GetCreator(name);
        if (creator) {
            location = creator->Create();
        }
        // NOTE: original quirk, a name without a creator leaves the pointer empty, and it is used all the same.
        location->LoadGame(a_buffer);
        observationLoc = location;
    }
    bool hasEndPursuitLoc;
    a_buffer->LoadDataEndian(&hasEndPursuitLoc, sizeof(hasEndPursuitLoc), sizeof(hasEndPursuitLoc));
    if (hasEndPursuitLoc) {
        BSFixedString name;
        a_buffer->LoadString(name);
        IAIWorldLocation* location = nullptr;
        LocationCreator_4764d0* const creator = GetLocationFactory_449860()->GetCreator(name);
        if (creator) {
            location = creator->Create();
        }
        // NOTE: original quirk, a name without a creator leaves the pointer empty, and it is used all the same.
        location->LoadGame(a_buffer);
        endPursuitLoc = location;
    }
}
