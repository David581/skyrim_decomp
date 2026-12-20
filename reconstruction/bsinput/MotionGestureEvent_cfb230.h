// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MotionGestureEvent, MotionGestureEvent::ctor, MotionGestureEvent::~MotionGestureEvent: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// MotionGestureEvent::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// GestureFixedString, InputEventBase, IDEventBase, fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class GestureFixedString
{
public:
    GestureFixedString() : data(nullptr) {}
    ~GestureFixedString();  // external
    void Copy(const GestureFixedString& other);  // external

    const char* data;  // 00
};

class InputEventBase
{
public:
    InputEventBase()
        : eventType(7)
        , next(nullptr)
    {}
    virtual ~InputEventBase() = default;

    std::uint32_t eventType;  // 08
    std::uint32_t device;     // 0C
    InputEventBase* next;     // 10
};
static_assert(sizeof(InputEventBase) == 0x18, "InputEventBase size");

class IDEventBase : public InputEventBase
{
public:
    IDEventBase()
        : userEvent()
        , idCode(0xFFFFFFFFu)
    {}
    ~IDEventBase() override;  // external

    GestureFixedString userEvent;  // 18
    std::uint32_t idCode;          // 20
    std::uint32_t pad24;           // 24
};
static_assert(sizeof(IDEventBase) == 0x28, "IDEventBase size");

class MotionGestureEvent : public IDEventBase
{
public:
    MotionGestureEvent(const MotionGestureEvent& other);  // compared: 0xcfb230

    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint8_t unk30;   // 30
    std::uint8_t pad31[3];
    std::uint32_t unk34;  // 34
};
static_assert(sizeof(MotionGestureEvent) == 0x38, "MotionGestureEvent size");
static_assert(offsetof(MotionGestureEvent, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(MotionGestureEvent, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(MotionGestureEvent, unk34) == 0x34, "unk34 offset");
