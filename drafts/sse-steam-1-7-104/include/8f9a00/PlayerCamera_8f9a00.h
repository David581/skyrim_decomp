// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, PlayerCamera::cameraStates, PlayerCamera::allowAutoVanityMode, TESCamera, TESCamera::currentState, TESCamera::SetState, TESCameraState, CameraStates, CameraStates::kTween, CameraStates::kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain pointers stand in for the smart pointers
// PlayerCamera::PopParentCameraState: CRASHLOGGER_PDB(59818@2026.10.24); the name belongs to the routine the image calls here
// PlayerCamera::Function8f9a00, TESCameraState::unk00, TESCameraState::unk4C, g_playerCamera, g_autoVanityBlocked, unk08, unk38, pad120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState
{
public:
    std::uint8_t unk00[0x4C];  // 00
    bool         unk4C;        // 4C
};

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    void SetState(TESCameraState* a_state);

    std::uint8_t    unk08[0x20];   // 08
    TESCameraState* currentState;  // 28
    std::uint8_t    unk30[0x08];   // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kAutoVanity,
        kVATS,
        kFree,
        kIronSights,
        kFurniture,
        kPCTransition,
        kTween,
        kAnimated,
        kThirdPerson,
        kMount,
        kBleedout,
        kDragon,

        kTotal
    };
};

class PlayerCamera : public TESCamera
{
public:
    // Leaves the tween camera state when it is current and not holding on.
    void Function8f9a00();  // compared: 0x8f9a00
    TESCameraState* PopParentCameraState();

    std::uint8_t    unk38[0x80];                          // 38
    TESCameraState* cameraStates[CameraStates::kTotal];   // B8
    std::uint8_t    pad120[0x40];                         // 120
    bool            allowAutoVanityMode;                  // 160
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "allowAutoVanityMode offset");

extern PlayerCamera* g_playerCamera;
extern bool g_autoVanityBlocked;
