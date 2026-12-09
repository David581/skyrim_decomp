// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RunHandler, RunHandler::ProcessButton, a_event, a_data, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, PlayerControlsData, PlayerControlsData::running: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RunHandler, ButtonEvent, PlayerControlsData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies holding only what ProcessButton reads; ProcessButton is not virtual here
// ButtonEvent::IsJustPressed, ButtonEvent::IsReleased, ButtonEvent::unk00, PlayerControlsData::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ButtonEvent
{
    // A value, and no hold time yet.
    bool IsJustPressed() const { return value != 0.0f && heldDownSecs == 0.0f; }

    // No value, and a hold time that is not negative.
    bool IsReleased() const { return value == 0.0f && 0.0f <= heldDownSecs; }

    std::uint8_t unk00[0x28];  // 00 (base and members before the value)
    float value;               // 28
    float heldDownSecs;        // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");

struct PlayerControlsData
{
    std::uint8_t unk00[0x25];  // 00 (members before the running flag)
    bool running;              // 25
};
static_assert(offsetof(PlayerControlsData, running) == 0x25, "PlayerControlsData::running offset");

class RunHandler
{
public:
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);
};
