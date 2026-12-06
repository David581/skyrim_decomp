// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShoutHandler, ShoutHandler::CanProcess, UserEvents, shout, kinectShout, Actor::IsOnMount, Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24)
// ShoutHandler, InputEvent, Actor, PlayerCharacter: EXE_RTTI
// BSFixedString, QUserEvent, UserEvents::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_userEvents32048d0, g_player3230778, inputEvent, other, text, Slot01, unk*: GUESS(low)
#pragma once

#include <cstdint>

struct BSFixedString
{
    bool operator==(const BSFixedString& other) const { return text == other.text; }

    const char* text;
};

class InputEvent
{
public:
    virtual ~InputEvent();
    virtual void                 Slot01();
    virtual const BSFixedString& QUserEvent() const;
};

struct UserEvents
{
    static UserEvents* GetSingleton();

    std::uint8_t unk00[0x98];
    // 98
    BSFixedString shout;
    // A0
    BSFixedString kinectShout;
};

extern UserEvents* g_userEvents32048d0;
inline UserEvents* UserEvents::GetSingleton() { return g_userEvents32048d0; }

class Actor
{
public:
    bool IsOnMount();
    bool IsOnFlyingMount();
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;

class ShoutHandler
{
public:
    // Shout input is handled unless the player rides a mount that cannot fly.
    bool CanProcess(InputEvent* inputEvent);
};
