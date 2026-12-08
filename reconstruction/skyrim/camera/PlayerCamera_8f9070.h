// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// PlayerCamera::ModFreeRotation, ThirdPersonState::ModFreeRotation: SYMBOLS(tesv-2013-map)
// IsThirdPersonOrLater: GUESS(low)
// TESCamera, PlayerCamera, TESCameraState, ThirdPersonState, BSTSmartPointer, NiPoint2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentState, _refCount, camera, id, freeRotation, x, y, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CameraState, kThirdPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetCameraHandle, Unk_0A, ProcessWeaponDrawnChange, GetFreeRotationMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_handle, a_drawn, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ptr, a_delta, a_next, a_out: GUESS(low)
// unk08, unk0C, unk1C, unk20, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

enum class CameraState : std::uint32_t
{
    kThirdPerson = 9
};

class TESCamera;

class TESCameraState
{
public:
    virtual ~TESCameraState();             // 00
    virtual void Begin();                  // 01
    virtual void End();                    // 02
    virtual void Update(void* a_next);     // 03
    virtual void GetRotation(void* a_out); // 04
    virtual void GetTranslation(void* a_out);  // 05
    virtual void SaveGame(void* a_buf);    // 06
    virtual void LoadGame(void* a_buf);    // 07
    virtual void Revert(void* a_buf);      // 08

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;     // 0C
    TESCamera*    camera;    // 10
    CameraState   id;        // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(offsetof(TESCameraState, id) == 0x18, "TESCameraState::id offset");

// GetFreeRotationMode slot position: OBSERVED; the other added virtuals follow the community order
class ThirdPersonState : public TESCameraState
{
public:
    virtual void SetCameraHandle(void* a_handle);           // 09
    virtual void Unk_0A();                                  // 0A
    virtual void ProcessWeaponDrawnChange(bool a_drawn);    // 0B
    virtual bool GetFreeRotationMode() const;               // 0C

    // Adds the delta's x and y to the free rotation.
    void ModFreeRotation(const NiPoint2& a_delta)
    {
        freeRotation.x += a_delta.x;
        freeRotation.y += a_delta.y;
    }

    std::uint8_t unk20[0xD4 - 0x20];  // 20
    NiPoint2     freeRotation;  // D4
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "ThirdPersonState::freeRotation offset");

template <class T>
class BSTSmartPointer
{
public:
    // Returns the held pointer.
    T* get() const { return ptr; }

    T* ptr;  // 00
};

class TESCamera
{
public:
    virtual ~TESCamera();

    std::uint8_t                    unk08[0x28 - 0x8];    // 08
    BSTSmartPointer<TESCameraState> currentState;         // 28
    std::uint8_t                    unk30[0x38 - 0x30];  // 30
};

class PlayerCamera : public TESCamera
{
public:
    void ModFreeRotation(const NiPoint2& a_delta);

    // Returns whether the current state exists and its id is third person or later.
    bool IsThirdPersonOrLater() const
    {
        return currentState.get() ? currentState.get()->id >= CameraState::kThirdPerson : false;
    }
};
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "PlayerCamera::currentState offset");
