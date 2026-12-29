// Source exposure: mixed (community headers; CrashLogger PDB names; merged units of this project; the pinned image listing; sibling bodies named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerInputHandler::ProcessMotionGesture, PlayerInputHandler::ProcessSixaxis, MotionGestureEvent, SixaxisEvent: CRASHLOGGER_PDB(59818@2026.10.24); slots 02 and 03 as in the merged unit skyrim/camera/FirstPersonState_8f54b0.h
// ThirdPersonState::ProcessButton, ThirdPersonState: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerInputHandler, TESCameraState, PlayerCamera, PlayerCamera::ForceFirstPerson, InputEvent, ButtonEvent, QUserEvent, value, heldDownSecs, UserEvents, togglePOV, zoomIn, zoomOut, NiPoint2, PlayerControlsData, camera, currentZoomOffset, targetZoomOffset, savedZoomOffset, unk8C, freeRotation, freeRotationEnabled, stateNotActive, toggleAnimCam, ActorState1, Actor::actorState1, knockState, BSFixedString, ProcessThumbstick, ProcessMouseMove, ThumbstickEvent, MouseMoveEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls, Actor, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// povHeld, IsReleased: GUESS(low)
// g_userEvents32048d0, g_playerControls31a5698, g_player3230778, g_zeroPoint331c658, g_longPressSeconds20b8658, g_repeatHoldEnabled20ba708, g_repeatHoldSeconds20ba0f8, g_minZoom20ba570, g_zoomStep20ba5b8: GUESS(low)
// Partial declarations for this unit: the classes' other units keep their own views.
// Adapted bodies: none. The origin check reports the short bodies below as similar; neither file was opened and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25744 resembles NiPoint2::operator= (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_5_o2.cpp:461 resembles NiPoint2::operator= (CC0-1.0)
// PlayerControls::IsCamSwitchControlsEnabled, Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// IsDown, a_event, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::fovSlideMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    // Copies both coordinates.
    NiPoint2& operator=(const NiPoint2& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};

// A pooled string: equal strings share their text.
struct BSFixedString
{
    // Equal texts have the same address.
    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }

    const char* data;  // 00
};

class InputEvent
{
public:
    virtual ~InputEvent();                         // 00
    virtual bool HasIDCode() const;                // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint8_t unk08[0x20];  // 08
};

class ButtonEvent : public InputEvent
{
public:
    // Pressed now and not held from before.
    bool IsDown() const { return value != 0.0f && heldDownSecs == 0.0f; }
    // Not pressed any more.
    bool IsReleased() const { return value == 0.0f && heldDownSecs >= 0.0f; }

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");

struct UserEvents
{
    std::uint8_t  unk00[0x70];   // 00
    BSFixedString togglePOV;     // 70
    std::uint8_t  unk78[0x170];  // 78
    BSFixedString zoomIn;        // 1E8
    BSFixedString zoomOut;       // 1F0
};
static_assert(offsetof(UserEvents, zoomIn) == 0x1E8, "UserEvents::zoomIn offset");

class PlayerControls
{
public:
    bool IsCamSwitchControlsEnabled() const;  // callee at 0x7ae030

    std::uint8_t unk00[0x4B];  // 00
    bool         fovSlideMode;  // 4B, 27 of the embedded controls data
};

struct ActorState1
{
    std::uint32_t unk00 : 25;
    std::uint32_t knockState : 3;
};

class Actor
{
public:
    bool IsOnFlyingMount();  // callee at 0x6abb10

    std::uint8_t unk00[0xC8];  // 00
    ActorState1  actorState1;  // C8
};

class PlayerCharacter : public Actor
{
};

class PlayerCamera
{
public:
    void ForceFirstPerson();  // callee at 0x8f8de0
};

class PlayerControlsData;
class ThumbstickEvent;
class MouseMoveEvent;
class MotionGestureEvent;
class SixaxisEvent;

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    std::uint64_t unk08;   // 08
    PlayerCamera* camera;  // 10
    std::uint64_t unk18;   // 18
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                                   // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;                                                // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);      // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);                  // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);            // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);              // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);                    // 06

    std::uint64_t unk08;  // 08
};

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data) override;  // 06 of the second base; compared: 0x8fdd20

    std::uint8_t  unk30[0x44];          // 30
    float         targetZoomOffset;     // 74
    float         currentZoomOffset;    // 78
    std::uint8_t  unk7C[0x8];           // 7C
    float         savedZoomOffset;      // 84
    std::uint8_t  unk88[0x4];           // 88
    float         unk8C;                // 8C
    std::uint8_t  unk90[0x44];          // 90
    NiPoint2      freeRotation;         // D4
    bool          freeRotationEnabled;  // DC
    bool          stateNotActive;       // DD
    std::uint16_t unkDE;                // DE
    bool          toggleAnimCam;        // E0
    bool          unkE1;                // E1
    bool          povHeld;              // E2
};
static_assert(offsetof(ThirdPersonState, targetZoomOffset) == 0x74, "targetZoomOffset offset");
static_assert(offsetof(ThirdPersonState, unk8C) == 0x8C, "unk8C offset");
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "freeRotation offset");
static_assert(offsetof(ThirdPersonState, povHeld) == 0xE2, "povHeld offset");

extern UserEvents*      g_userEvents32048d0;       // data at 0x32048d0
extern PlayerControls*  g_playerControls31a5698;   // data at 0x31a5698
extern PlayerCharacter* g_player3230778;           // data at 0x3230778
extern const NiPoint2   g_zeroPoint331c658;        // data at 0x331c658
extern float            g_longPressSeconds20b8658;      // data at 0x20b8658
extern bool             g_repeatHoldEnabled20ba708;     // data at 0x20ba708
extern float            g_repeatHoldSeconds20ba0f8;     // data at 0x20ba0f8
extern float            g_minZoom20ba570;               // data at 0x20ba570
extern float            g_zoomStep20ba5b8;              // data at 0x20ba5b8
