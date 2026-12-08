// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// PlayerCamera, TESCameraState, currentState, cameraTarget, cameraStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TryForceFirstPerson: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8fb750, Function558f90, CameraGate31a5698, CameraGate31a5698::Function7ae030, gCameraGate31a5698, gTargetHandle3230774, unk00, unk30, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState;

class CameraGate31a5698
{
public:
    bool Function7ae030();
};

extern CameraGate31a5698* gCameraGate31a5698;
extern std::uint32_t gTargetHandle3230774;

class PlayerCamera
{
public:
    // Switches to the first-person state when the camera follows the tracked target and the gate allows it.
    void TryForceFirstPerson();
    void Function8fb750();
    void Function558f90(TESCameraState* state);

    std::uint8_t unk00[0x28];
    // 0x28
    TESCameraState* currentState;
    std::uint8_t unk30[0xC];
    // 0x3c
    std::uint32_t cameraTarget;
    std::uint8_t unk40[0x78];
    // 0xb8
    TESCameraState* cameraStates[13];
};
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "currentState offset");
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "cameraTarget offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
