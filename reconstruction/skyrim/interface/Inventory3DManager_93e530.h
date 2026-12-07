// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Inventory3DManager: EXE_RTTI
// MenuEventHandler, MenuEventHandler::CanProcess, InputEvent, QUserEvent, BSFixedString, UserEvents, eventType, _data, HasIDCode, device: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inventory3DManager::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ControlObject3204b30, IsBlocked, g_userEvents32048d0, g_control3204b30, flag160, unk08, userEvent2D8, unk00: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:137, for the string equality operator (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    friend bool operator==(const BSFixedString& left, const BSFixedString& right)
    {
        return left._data == right._data;
    }

    const char* _data;
};

class InputEvent
{
public:
    virtual ~InputEvent();
    virtual bool HasIDCode() const;
    virtual const BSFixedString& QUserEvent() const;

    std::uint32_t device;
    std::uint32_t eventType;
};

struct UserEvents
{
    std::uint8_t  unk00[0x2D8];
    BSFixedString userEvent2D8;
};

class ControlObject3204b30
{
public:
    bool IsBlocked();
};

extern UserEvents*           g_userEvents32048d0;
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern ControlObject3204b30* g_control3204b30;

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();
    virtual bool CanProcess(InputEvent* event) = 0;
};

class Inventory3DManager : public MenuEventHandler
{
public:
    bool CanProcess(InputEvent* event) override;

    std::uint8_t unk08[0x160 - 0x08];
    bool         flag160;
};
