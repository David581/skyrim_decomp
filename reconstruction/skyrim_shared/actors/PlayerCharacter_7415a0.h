// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, ScriptEventSourceHolder, BSTEventSource, TESSleepStopEvent, TESWaitStopEvent, UIMessageQueue: EXE_RTTI
// GetScriptEventSourceHolder, ResetHealthAndLimbs, AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, SendEvent, interrupted, IUIMessageData, UI_MESSAGE_TYPE, kShow, InterfaceStrings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function7415a0, Holder9c0, Holder9c0::Function78e250, Function9924d0, Manager219e570, Manager219e570::Function77cd80, Manager219e570::Function77abd0: GUESS(low)
// g_restFinished20b7468, g_restInterrupted3244c85, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_manager219e570, restMenuName: GUESS(low)
// sleepStopSource, waitStopSource, holder9C0, pendingRestTime, flagsBE9, flagsBEC, gap000, gap8F8, gap9C8, gapBEA, gap00, gap0000, gap0E18: GUESS(low)
// singleton: STANDIN GUESS(low); the name merged units use for this global
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    const char* text;
};

struct TESSleepStopEvent
{
    bool interrupted;
};

struct TESWaitStopEvent
{
    bool interrupted;
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* sent);

    std::uint8_t gap00[0x58];
};

class ScriptEventSourceHolder
{
public:
    std::uint8_t                        gap0000[0xDC0];
    // DC0
    BSTEventSource<TESSleepStopEvent>   sleepStopSource;
    std::uint8_t                        gap0E18[0x370];
    // 1188
    BSTEventSource<TESWaitStopEvent>    waitStopSource;
};

ScriptEventSourceHolder* GetScriptEventSourceHolder();

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& menuName, UI_MESSAGE_TYPE type, IUIMessageData* data);
};

class InterfaceStrings
{
public:
    std::uint8_t  gap000[0x128];
    // 128
    BSFixedString restMenuName;
};

extern UIMessageQueue*   g_uiMessageQueue21a05c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;

class Holder9c0
{
public:
    bool Function78e250();
};

bool Function9924d0();

class Manager219e570
{
public:
    void Function77cd80();
    void Function77abd0();
};

extern Manager219e570* g_manager219e570;
extern bool            g_restFinished20b7468;
extern bool            g_restInterrupted3244c85;

class PlayerCharacter
{
public:
    void Function7415a0(bool reopenMenu);
    void ResetHealthAndLimbs();

    static PlayerCharacter* singleton;

    std::uint8_t  gap000[0x8F4];
    // 8F4
    float         pendingRestTime;
    std::uint8_t  gap8F8[0xC8];
    // 9C0
    Holder9c0*    holder9C0;
    std::uint8_t  gap9C8[0x221];
    // BE9
    std::uint8_t  flagsBE9;
    std::uint8_t  gapBEA[0x2];
    // BEC
    std::uint8_t  flagsBEC;
};
