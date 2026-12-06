// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MistMenu, IMenu, SimpleAnimationGraphManagerHolder, MenuEventHandler: EXE_RTTI
// ProcessButton, ButtonEvent, InputEvent, device, idCode, value, heldDownSecs, leftButtonHeldDown, rightButtonHeldDown: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01 to Slot06, g_middleButtonHeld3257fe0, kMouseDevice, kLeftButton, kRightButton, kMiddleButton, MotionGestureEvent, SixaxisEvent, KinectEvent, ThumbstickEvent, MouseMoveEvent, gap08, gap0C, gap10, gap18, gap24, gap58, gap13C, menuGap08, holderGap08, handlerGap08, handled, event, IsReleased, IsJustPressed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Whether the middle mouse button is held, shared with other code.
extern bool g_middleButtonHeld3257fe0;

class InputEvent
{
public:
    virtual ~InputEvent();

    // 08
    std::int32_t device;
    std::uint32_t gap0C;
    std::uint8_t gap10[0x8];
};

class ButtonEvent : public InputEvent
{
public:
    static constexpr std::int32_t kMouseDevice = 1;
    static constexpr std::uint32_t kLeftButton = 0;
    static constexpr std::uint32_t kRightButton = 1;
    static constexpr std::uint32_t kMiddleButton = 2;

    // Let go: no value, and a hold time recorded.
    bool IsReleased() const { return value == 0.0f && 0.0f <= heldDownSecs; }

    // Just pressed: a value, and no hold time yet.
    bool IsJustPressed() const { return value != 0.0f && heldDownSecs == 0.0f; }

    std::uint8_t gap18[0x8];
    // 20
    std::uint32_t idCode;
    std::uint32_t gap24;
    // 28
    float value;
    // 2C
    float heldDownSecs;
};
static_assert(0x28 == offsetof(ButtonEvent, value), "button value");

class MotionGestureEvent;
class SixaxisEvent;
class KinectEvent;
class ThumbstickEvent;
class MouseMoveEvent;

class IMenu
{
public:
    virtual ~IMenu();

    std::uint8_t menuGap08[0x28];
};

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();

    std::uint8_t holderGap08[0x10];
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();
    virtual bool Slot01(InputEvent* event);
    virtual bool Slot02(MotionGestureEvent* event);
    virtual bool Slot03(SixaxisEvent* event);
    virtual bool Slot04(KinectEvent* event);
    virtual bool Slot05(ThumbstickEvent* event);
    virtual bool Slot06(MouseMoveEvent* event);
    virtual bool ProcessButton(ButtonEvent* event);

    std::uint8_t handlerGap08[0x8];
};

class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    // Tracks which mouse buttons are held over the menu.
    bool ProcessButton(ButtonEvent* event) override;

    std::uint8_t gap58[0xE2];
    // 13A
    bool leftButtonHeldDown;
    // 13B
    bool rightButtonHeldDown;
    std::uint32_t gap13C;
};
static_assert(0x13A == offsetof(MistMenu, leftButtonHeldDown), "left button flag");
static_assert(0x140 == sizeof(MistMenu), "menu size");
