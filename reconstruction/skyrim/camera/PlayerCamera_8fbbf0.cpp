// Source exposure: mixed (the pinned image listing; executable RTTI; community declarations; CrashLogger PDB names; sibling sources, through bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; the array's append is the merged one of bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8fbbf0 PlayerCamera::LoadGame
// CI hash: 0x8fbbf0 ?LoadGame@PlayerCamera@@QEAAXPEAVBGSLoadGameBuffer@@@Z
#include "PlayerCamera_8fbbf0.h"

namespace
{
constexpr std::uint8_t kDragonStateVersion = 0x41;  // saves from this version on have the dragon state
constexpr std::uint8_t kLateFieldsVersion = 0x13;   // saves from this version on have the last three fields
}

// Reads the camera from a save: its settings, every state, the current state and the states to go back to.
void PlayerCamera::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadValue(allowAutoVanityMode);
    a_buffer->LoadValue(isWeapSheathed);
    a_buffer->LoadValue(worldFOV);
    a_buffer->LoadValue(firstPersonFOV);

    cameraStates[kFirstPerson]->LoadGame(a_buffer);
    cameraStates[kThirdPerson]->LoadGame(a_buffer);
    cameraStates[kAutoVanity]->LoadGame(a_buffer);
    cameraStates[kVATS]->LoadGame(a_buffer);
    cameraStates[kFree]->LoadGame(a_buffer);
    cameraStates[kIronSights]->LoadGame(a_buffer);
    cameraStates[kFurniture]->LoadGame(a_buffer);
    cameraStates[kTween]->LoadGame(a_buffer);
    cameraStates[kMount]->LoadGame(a_buffer);
    cameraStates[kPCTransition]->LoadGame(a_buffer);
    cameraStates[kBleedout]->LoadGame(a_buffer);
    cameraStates[kAnimated]->LoadGame(a_buffer);
    if (a_buffer->GetVersion() >= kDragonStateVersion) {
        cameraStates[kDragon]->LoadGame(a_buffer);
    }

    // BUG: original uses a state's number from the save without a test.
    std::uint32_t state = 0;
    a_buffer->LoadValue(state);
    SetState(cameraStates[state].get());

    std::uint32_t count = 0;
    a_buffer->LoadValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buffer->LoadValue(state);
        tempReturnStates.AddCopy(cameraStates[state]);
    }

    if (a_buffer->GetVersion() >= kLateFieldsVersion) {
        a_buffer->LoadValue(unk158);
        a_buffer->LoadValue(unk15C);
        a_buffer->LoadValue(unk164);
    }

    // NOTE: original tests the last number it read, which is the current state only when there is none to go back to.
    if (state == kAutoVanity && tempReturnStates.iSize == 0) {
        Function8fc200(&tempReturnStates, cameraStates[kFirstPerson].get());
    }
}
