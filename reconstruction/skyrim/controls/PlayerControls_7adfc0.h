// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerControls, BSTEventSink, BSTEventSource, InputEvent, MenuOpenCloseEvent, MenuModeChangeEvent, TESFurnitureEvent, LookHandler: EXE_RTTI
// PlayerControls::ProcessEvent, PlayerControlsData, data, lookHandler, movementHandler, mode, menu, unk2A: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEventNotifyControl, kContinue, kStop, Mode, kHidden, kDisplayed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::Function7ae8b0, LookHandler::Function7b4d10, MovementHandler, kNoTarget, lookTarget, unk00, unk20, gap2B, unk54, a_change, a_sender, a_events: GUESS(low)
#pragma once

#include <cstdint>

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const Event* a_change, BSTEventSource<Event>* a_sender) = 0;
};

class InputEvent;
class MenuOpenCloseEvent;
struct TESFurnitureEvent;

class MenuModeChangeEvent
{
public:
    enum class Mode : std::uint8_t
    {
        kHidden = 0,
        kDisplayed = 1
    };

    // 00
    const char* menu;
    // 08
    Mode        mode;
};

class LookHandler
{
public:
    // Value of the look target slot when nothing is tracked.
    static constexpr std::int32_t kNoTarget = -1;

    void Function7b4d10();

    std::uint8_t unk00[0xB0];
    // B0
    std::int32_t lookTarget;
};

class MovementHandler;

struct PlayerControlsData
{
    std::uint8_t unk00[0x2A];
    // 2A
    bool         unk2A;
    std::uint8_t gap2B[0x5];
};
static_assert(0x30 == sizeof(PlayerControlsData), "the control data block is 0x30 bytes");

class PlayerControls :
    public BSTEventSink<InputEvent*>,
    public BSTEventSink<MenuOpenCloseEvent>,
    public BSTEventSink<MenuModeChangeEvent>,
    public BSTEventSink<TESFurnitureEvent>
{
public:
    BSEventNotifyControl ProcessEvent(InputEvent* const* a_events, BSTEventSource<InputEvent*>* a_sender) override;
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_change, BSTEventSource<MenuOpenCloseEvent>* a_sender) override;
    BSEventNotifyControl ProcessEvent(const MenuModeChangeEvent* a_change, BSTEventSource<MenuModeChangeEvent>* a_sender) override;  // compared: 0x7adfc0
    BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* a_change, BSTEventSource<TESFurnitureEvent>* a_sender) override;

    void Function7ae8b0();

    // 20: the singleton base and its padding
    std::uint32_t      unk20;
    // 24
    PlayerControlsData data;
    std::uint8_t       unk54[0x11C];
    // 170
    MovementHandler*   movementHandler;
    // 178
    LookHandler*       lookHandler;
};
