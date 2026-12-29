// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_7_f2.cpp:186
// HorseCameraState: EXE_RTTI
// HorseCameraState::HandleLookInput, PlayerCamera, PlayerCamera::GetCameraTarget, NiPoint2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HorseCameraState::camera, HorseCameraState::freeRotation, HorseCameraState::pitchZoomOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// Actor, Actor::GetRotationX: GUESS(low); the name of the merged unit skyrim_shared/actors/Character.cpp
// PlayerControls: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::Function7ae0e0, PlayerControls::Function7ae110, PlayerControls::Function7ae130, g_playerControls31a5698: GUESS(low); the names of the merged units skyrim/controls/PlayerControls_7ae0e0.h and its neighbours
// g_lookScale20ba588, g_lookSensitivity327560c, g_maxPitchDegrees20ba3c0, g_pitchZoomOffsetMax20ba690, kRadiansPerDegree, kHalfPi, HorseCameraState::unk08, HorseCameraState::unk18: GUESS(low)
// HorseCameraState::unk8C: GUESS(low); filler bytes here; CommonLib has one float of this name at the offset
// NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_7_f2.cpp:126
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f2.cpp:112
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:58 and the last 3 sibling sources above, for NiPoint2::operator+= and operator*=, NiPoint2::operator*=, NiPoint2::operator+= (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

extern float g_lookScale20ba588;
extern float g_lookSensitivity327560c;
extern float g_maxPitchDegrees20ba3c0;
extern float g_pitchZoomOffsetMax20ba690;

constexpr float kRadiansPerDegree = 0.017453292f;
constexpr float kHalfPi = 1.5707964f;

struct NiPoint2
{
    NiPoint2 operator*(const float& a_scale) const
    {
        NiPoint2 result;
        result.x = x * a_scale;
        result.y = y * a_scale;
        return result;
    }

    NiPoint2& operator*=(const float& a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        return *this;
    }

    NiPoint2& operator+=(const NiPoint2& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor : public TESForm, public BSHandleRefObject
{
public:
    float GetRotationX() const;  // callee at 0x692ea0, declared only
};

class PlayerControls
{
public:
    bool  Function7ae0e0();  // callee at 0x7ae0e0, declared only
    float Function7ae110();  // callee at 0x7ae110, declared only
    float Function7ae130();  // callee at 0x7ae130, declared only
};

extern PlayerControls* g_playerControls31a5698;

class PlayerCamera
{
public:
    bool GetCameraTarget(NiPointer<Actor>& a_target) const;  // callee at 0x8fb240, declared only
};

class HorseCameraState
{
public:
    void HandleLookInput(const NiPoint2& a_input);  // compared: 0x8f71e0

    std::uint8_t  unk00[0x10];      // 00
    PlayerCamera* camera;           // 10
    std::uint8_t  unk18[0x70];      // 18
    float         pitchZoomOffset;  // 88
    std::uint8_t  unk8C[0x48];      // 8C
    NiPoint2      freeRotation;     // D4
};
static_assert(offsetof(HorseCameraState, pitchZoomOffset) == 0x88, "HorseCameraState::pitchZoomOffset offset");
static_assert(offsetof(HorseCameraState, freeRotation) == 0xD4, "HorseCameraState::freeRotation offset");
