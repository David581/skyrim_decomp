// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the executable's setting names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, TESCamera, TESCameraState, ThirdPersonState, FirstPersonState, PlayerControls, PlayerCharacter, Actor, TESObjectREFR, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCamera::cameraTarget, PlayerCamera::cameraStates, PlayerCamera::worldFOV, TESCamera::currentState, TESCameraState::id, PlayerControls::data, PlayerControlsData, moveInputVec, lookInputVec, prevMoveVec, prevLookVec, ThirdPersonState::GetFreeRotationMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::HasFurnitureCameraStateNowOrQueued, Actor::IsOnFlyingMount, Actor::SetRotationX: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsBeingRidden, CameraStates, CameraState, kFirstPerson, kThirdPerson, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::Function8fb2e0, VATS, VATS::PlayerTimeScale8082d0, FirstPersonState::Function8f55b0, PlayerControls::Function7ae0e0, PlayerControls::Function7ae110, Actor::GetRotationX, Actor::ModifyRotationX: GUESS(low); the names merged units use for these callees
// TESCameraState::Unk01, TESCameraState::Unk02, TESCameraState::Unk03, TESCameraState::Unk04, TESCameraState::Unk05, TESCameraState::Unk06, TESCameraState::Unk07, TESCameraState::Unk08, ThirdPersonState::Unk09, ThirdPersonState::Unk0A, ThirdPersonState::Unk0B: GUESS(low); virtual slots this unit does not call
// IsThirdPersonFamily, unk164, unk158, unk15C, unk88, unk20, unkBED, unk00, unk08, unk10, unk18, unk1C, unk30, unk38, unk40, unk49, unk89, unk140, unk165: GUESS(low)
// g_playerCamera3230740, g_player3230778, g_playerControls31a5698, g_vats31a5720, g_secondsSinceLastFrame3275608: GUESS(low)
// fDefaultWorldFOV, fLookingSpeed, fPitchZeroBlendTime: OBSERVED; the name strings the three setting objects hold
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/SettingT.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "unmapped/support/FreeFunction_ad7280.h"

// Partial view: the base of every form, as far as the reference count behind it needs.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// Partial view.
class Actor : public TESObjectREFR
{
public:
    bool  IsOnFlyingMount();                // callee at 0x6abb10
    bool  IsBeingRidden() const;            // callee at 0x6be200
    float GetRotationX() const;             // callee at 0x692ea0
    void  SetRotationX(float a_angle);      // callee at 0x692eb0
    void  ModifyRotationX(float a_delta);   // callee at 0x693050
};

// Partial view of the player: only one byte of flags is read.
class PlayerCharacter : public Actor
{
public:
    std::uint8_t unk30[0xBED - 0x30];  // 30
    std::uint8_t unkBED;               // BED
};
static_assert(offsetof(PlayerCharacter, unkBED) == 0xBED, "PlayerCharacter::unkBED offset");

class VATS
{
public:
    float PlayerTimeScale8082d0();  // callee at 0x8082d0
};

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

struct PlayerControlsData
{
    NiPoint2 moveInputVec;  // 00
    NiPoint2 lookInputVec;  // 08
    NiPoint2 prevMoveVec;   // 10
    NiPoint2 prevLookVec;   // 18
    float    unk20;         // 20
};

// Partial view.
class PlayerControls
{
public:
    bool  Function7ae0e0();  // callee at 0x7ae0e0
    float Function7ae110();  // callee at 0x7ae110

    std::uint8_t       unk00[0x24];  // 00
    PlayerControlsData data;         // 24
};
static_assert(offsetof(PlayerControls, data) + offsetof(PlayerControlsData, unk20) == 0x44, "PlayerControlsData::unk20 offset");

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kThirdPerson = 9,
        kTotal = 13
    };
};

// Partial view.
class TESCameraState
{
public:
    virtual ~TESCameraState();             // 00
    virtual void Unk01();                  // 01
    virtual void Unk02();                  // 02
    virtual void Unk03();                  // 03
    virtual void Unk04();                  // 04
    virtual void Unk05();                  // 05
    virtual void Unk06();                  // 06
    virtual void Unk07();                  // 07
    virtual void Unk08();                  // 08

    std::uint8_t              unk08[0x10];  // 08
    CameraStates::CameraState id;           // 18
    std::uint32_t             unk1C;        // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// Whether the state is one of those that look at the player from outside.
inline bool IsThirdPersonFamily(const TESCameraState* a_state)
{
    return a_state ? a_state->id >= CameraStates::kThirdPerson : false;
}

// Partial view.
class FirstPersonState : public TESCameraState
{
public:
    float Function8f55b0();  // callee at 0x8f55b0

    std::uint8_t unk20[0x68];  // 20
    bool         unk88;        // 88
};
static_assert(offsetof(FirstPersonState, unk88) == 0x88, "FirstPersonState::unk88 offset");

// Partial view: the slots up to the one that is called.
class ThirdPersonState : public TESCameraState
{
public:
    virtual void Unk09();                      // 09
    virtual void Unk0A();                      // 0A
    virtual void Unk0B();                      // 0B
    virtual bool GetFreeRotationMode() const;  // 0C
};

// Partial view.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint8_t    unk08[0x20];   // 08
    TESCameraState* currentState;  // 28
    std::uint8_t    unk30[0x8];    // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// Partial view.
class PlayerCamera : public TESCamera
{
public:
    bool HasFurnitureCameraStateNowOrQueued() const;  // callee at 0x8f9500

    // Turns the pitch of the actor the camera follows.
    void Function8fb2e0();  // compared: 0x8fb2e0

    std::uint32_t   unk38;                               // 038
    ActorHandle     cameraTarget;                        // 03C
    std::uint8_t    unk40[0x78];                         // 040
    TESCameraState* cameraStates[CameraStates::kTotal];  // 0B8
    std::uint8_t    unk120[0x1C];                        // 120
    float           worldFOV;                            // 13C
    std::uint8_t    unk140[0x18];                        // 140
    float           unk158;                              // 158
    float           unk15C;                              // 15C
    std::uint8_t    unk160[0x4];                         // 160
    bool            unk164;                              // 164
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, worldFOV) == 0x13C, "PlayerCamera::worldFOV offset");
static_assert(offsetof(PlayerCamera, unk164) == 0x164, "PlayerCamera::unk164 offset");

extern PlayerCamera*    g_playerCamera3230740;            // data at 0x3230740
extern PlayerCharacter* g_player3230778;                  // data at 0x3230778
extern PlayerControls*  g_playerControls31a5698;          // data at 0x31a5698
extern VATS*            g_vats31a5720;                    // data at 0x31a5720
extern float            g_secondsSinceLastFrame3275608;   // data at 0x3275608

extern SettingT<INISettingCollection> fDefaultWorldFOV;     // data at 0x20cf9d8
extern SettingT<INISettingCollection> fLookingSpeed;        // data at 0x20ba478
extern SettingT<INISettingCollection> fPitchZeroBlendTime;  // data at 0x20ba4f0
