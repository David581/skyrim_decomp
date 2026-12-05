// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Inventory3DManager: EXE_RTTI
// MenuEventHandler, CanProcess, InputEvent, QUserEvent, BSFixedString, UserEvents, eventType, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ControlObject3204b30, IsBlocked, g_userEvents32048d0, g_control3204b30, flag160, pad08, pad10, pad2D8, pad2E0, userEvent2D8: GUESS(low)
// Adapted bodies: none copied. The string equality operator follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:137 (BSFixedString operator==) (MIT), which was not opened; it was written from the pinned image listing.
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
    std::uint8_t  pad00[0x2D8];
    BSFixedString userEvent2D8;
};

class ControlObject3204b30
{
public:
    bool IsBlocked();
};

extern UserEvents*           g_userEvents32048d0;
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

    std::uint8_t pad08[0x160 - 0x08];
    bool         flag160;
};
