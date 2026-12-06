// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCamera, TESCamera, TESCameraState: EXE_RTTI
// PlayerCamera::SetCameraState, tempReturnStates, cameraStates, currentState: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCamera::ApplyState, thirdPersonSlot, CameraStateList, CameraStateList::Erase, CameraStateList::PushBack, unk* members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCameraState;

class CameraStateList
{
public:
    void Erase(TESCameraState* state);
    void PushBack(TESCameraState* const* state);

    std::uint64_t unk00[0xe];
};
static_assert(sizeof(CameraStateList) == 0x70, "state list size");

class TESCamera
{
public:
    virtual ~TESCamera();

    void ApplyState(TESCameraState* state);

    std::uint64_t   unk08;
    std::uint64_t   unk10;
    std::uint64_t   unk18;
    std::uint64_t   unk20;
    TESCameraState* currentState;
    std::uint64_t   unk30;
};

class PlayerCamera : public TESCamera
{
public:
    // Table slot that holds the default third-person state.
    static constexpr std::uint32_t thirdPersonSlot = 7;

    TESCameraState* SetCameraState(std::uint32_t stateId);

    std::uint64_t   unk38;
    CameraStateList tempReturnStates;
    std::uint64_t   unkB0;
    TESCameraState* cameraStates[0xd];
};
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "return list offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xb8, "state table offset");
