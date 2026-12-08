// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// PlayerCamera, TESCamera, TESCameraState, currentState, cameraStates, allowAutoVanityMode, SetState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PopParentCameraState: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8f9a50, singleton, kTweenIndex, gCameraOptionFlag, unk00, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState;

class TESCamera
{
public:
    void SetState(TESCameraState* a_state);

    std::uint8_t    unk00[0x28];
    TESCameraState* currentState;  // 28
    std::uint8_t    unk30[0x8];
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void            Function8f9a50();
    TESCameraState* PopParentCameraState();

    static PlayerCamera* singleton;

    std::uint8_t    unk38[0xB8 - 0x38];
    TESCameraState* cameraStates[13];  // B8
    std::uint8_t    unk120[0x160 - 0x120];
    bool            allowAutoVanityMode;  // 160
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "allowAutoVanityMode offset");

extern bool gCameraOptionFlag;
