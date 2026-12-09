// Source exposure: mixed (community headers; CrashLogger layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu, IMenu, MenuEventHandler, InputEvent, IDEvent, ButtonEvent: EXE_RTTI
// MenuEventHandler::registered: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuEventHandler::ProcessButton, CanProcess, INPUT_DEVICE, kGamepad, BSFixedString, QUserEvent, device, value, heldDownSecs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FavoritesMenu::SlotForUserEvent, FavoritesMenu::UseSlot, buttonLatched, g_favoriteHoldDelay20bac00, IsSlotPress, press, buttonEvent, userEventName, slot, text, refCount, latched, unk*, Slot*: GUESS(low)
#pragma once

#include <cstdint>

struct BSFixedString
{
    const char* text;
};

enum class INPUT_DEVICE : std::uint32_t
{
    kGamepad = 2
};

class InputEvent
{
public:
    virtual ~InputEvent();
    virtual void                 Slot01();
    virtual const BSFixedString& QUserEvent() const;

    // 08
    INPUT_DEVICE device;
    std::uint32_t unk0C;
    // 10
    InputEvent* unk10;
};

class IDEvent : public InputEvent
{
public:
    // 18
    BSFixedString unk18;
    // 20
    std::uint32_t unk20;
    std::uint32_t unk24;
};

class ButtonEvent : public IDEvent
{
public:
    // 28
    float value;
    // 2C
    float heldDownSecs;
};

// How long a gamepad button must be held before it uses a favorite slot.
extern float g_favoriteHoldDelay20bac00;

// A gamepad button counts once it has been held long enough; other buttons count when first pressed.
inline bool IsSlotPress(const ButtonEvent& press)
{
    if (press.value == 0.0f) {
        return false;
    }
    if (press.device != INPUT_DEVICE::kGamepad) {
        return press.heldDownSecs == 0.0f;
    }
    if (g_favoriteHoldDelay20bac00 > press.heldDownSecs) {
        return false;
    }
    return true;
}

class IMenu
{
public:
    virtual ~IMenu();

    std::uint8_t unk08[0x28];
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();
    virtual bool CanProcess(InputEvent* buttonEvent) = 0;
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool ProcessButton(ButtonEvent* buttonEvent);

    // 08
    std::uint32_t refCount;
    // 0C
    bool registered;
    std::uint8_t unk0D;
    std::uint16_t unk0E;
};

class FavoritesMenu : public IMenu, public MenuEventHandler
{
public:
    // A press of a slot button uses that slot once until the button is let go.
    bool ProcessButton(ButtonEvent* buttonEvent) override;

    static std::uint8_t SlotForUserEvent(const BSFixedString& userEventName);
    void UseSlot(std::uint8_t slot);

    // 40
    std::uint8_t unk40[0x30];
    // 70
    bool buttonLatched;
};
