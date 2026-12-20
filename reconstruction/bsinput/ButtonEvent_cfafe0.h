// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ButtonEvent, IDEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ButtonEvent::ctor, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// InputEventFixedString, device, eventType, pad10, userEvent, idCode, value, heldDownSecs: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct InputEventFixedString
{
    InputEventFixedString() : data(nullptr) {}
    void CopyFrom(const InputEventFixedString& a_rhs);  // external

    const char* data;  // 00
};
static_assert(sizeof(InputEventFixedString) == 0x8, "InputEventFixedString size");

class IDEvent
{
public:
    IDEvent()
        : device(7)
        , eventType(0)
        , pad10(0)
        , userEvent()
        , idCode(-1)
    {
    }
    virtual ~IDEvent();  // 00

    std::uint32_t device;             // 08
    std::uint32_t eventType;          // 0C
    std::uint64_t pad10;              // 10
    InputEventFixedString userEvent;  // 18
    std::int32_t idCode;              // 20
    std::uint32_t pad24;              // 24
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

class ButtonEvent : public IDEvent
{
public:
    explicit ButtonEvent(const ButtonEvent& a_src);  // compared: 0xcfafe0
    ~ButtonEvent() override;  // 00

    std::uint32_t value;         // 28
    std::uint32_t heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");
