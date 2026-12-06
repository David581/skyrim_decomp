// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TogglePOVHandler, PlayerCharacter, Actor: EXE_RTTI
// TogglePOVHandler::ProcessButton, pressRegistered, ButtonEvent, value, heldDownSecs, PlayerControlsData, fovSlideMode: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6af0d0, ButtonEvent::Active, ButtonEvent::JustPressed, g_player3230778, g_holdDelay20b8658, unk00, unk08, unk10, unk18, unk20, unk24, unk28, unk2c: GUESS(low)
#pragma once

#include <cstdint>

struct ButtonEvent
{
    // The button is not at rest.
    bool Active() const { return value != 0.0f; }

    // The button went down in this event.
    bool JustPressed() const { return Active() && heldDownSecs == 0.0f; }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    // 28
    float value;
    // 2C
    float heldDownSecs;
};

struct PlayerControlsData
{
    std::uint8_t unk00[0x27];
    // 27
    bool fovSlideMode;
    std::uint8_t unk28[0x8];
};

class Actor
{
public:
    float Function6af0d0() const;
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;

// How long the view button must be held before it slides the field of view (a settings value).
extern float g_holdDelay20b8658;

class TogglePOVHandler
{
public:
    void ProcessButton(ButtonEvent* event, PlayerControlsData* data);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    // 18
    bool pressRegistered;
};
