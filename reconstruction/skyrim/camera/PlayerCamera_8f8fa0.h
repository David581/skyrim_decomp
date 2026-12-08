// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// PlayerCamera, TESCameraState, cameraStates, CameraStates::kThirdPerson, CameraStates::kDragon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateActorFadeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8f8fa0, Function8fd8a0, a_arg, unk00, unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState
{
public:
    // Called for each of the third-person-family camera states; the argument is passed through unchanged.
    void Function8fd8a0(void* a_arg);
};

class PlayerCamera
{
public:
    void UpdateActorFadeNode(void* a_arg);

    std::uint8_t    unk00[0xB8];
    TESCameraState* cameraStates[13];  // B8
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
