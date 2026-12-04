// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTerrainEffect, BSTempEffect, BSTEventSink, PositionPlayerEvent, BSTEventSource, BSEventNotifyControl, ProcessEvent, NiObject, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTerrainEffect::dtor, lifetime, pad14, cell, age, initialized, pad25, pad26, effectID, pad2C, TESObjectCELL: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEventNotifyControl::kContinue, BSEventNotifyControl::kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "declarations/NiObject.h"

class TESObjectCELL;
class PositionPlayerEvent;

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
    virtual ~BSTEventSink() = default;                                                                          // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

class BSTempEffect : public NiObject
{
public:
    float          lifetime;     // 10
    std::uint32_t  pad14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   pad25;        // 25
    std::uint16_t  pad26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  pad2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// Only the two bases matter here: the event sink sits at 0x30, so its destructor slot
// enters the deleting destructor through a thunk that steps back 0x30 bytes.
class BSTerrainEffect : public BSTempEffect, public BSTEventSink<PositionPlayerEvent>
{
public:
    BSTerrainEffect();
    ~BSTerrainEffect() override;

    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;  // 01
};
