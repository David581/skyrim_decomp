// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// PlayerCamera, TESCameraState, currentState, cameraStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExitVATS: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8fc8a0, Function558f90, Fader3230740, Fader3230740::Function1516f90, gFader3230740, kTimeFirst20cf9f8, kTimeOther20cf9e0, unk00, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState;

class Fader3230740
{
public:
    void Function1516f90(float duration, bool flagA, std::uint32_t value, bool flagB);
};

extern Fader3230740* gFader3230740;
extern const float kTimeFirst20cf9f8;
extern const float kTimeOther20cf9e0;

class PlayerCamera
{
public:
    // Leaves the targeting camera: restores the target state, then starts a timed effect.
    void ExitVATS();
    TESCameraState* Function8fc8a0();
    void Function558f90(TESCameraState* state);

    std::uint8_t unk00[0x28];
    // 0x28
    TESCameraState* currentState;
    std::uint8_t unk30[0x88];
    // 0xb8
    TESCameraState* cameraStates[13];
};
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "currentState offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
