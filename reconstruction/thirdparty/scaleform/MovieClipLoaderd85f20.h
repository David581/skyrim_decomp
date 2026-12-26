// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovieClipLoaderd85f20, NotifyLoadInit, NotifyLoadStart, Unk_0A, Unk_0C, Unk_0D, a_environment, a_target: GUESS(low) STANDIN; script objects that tell their listeners how a load goes
// DataLoaderd883f0, NotifyLoad, DataLoadere56100, a_success, BroadcastEvent, a_object, a_eventName, a_argumentIndex: GUESS(low) STANDIN; the same for loads of data
// g_text1a2d928, g_text1a2d8f8, g_text1a2d870: GUESS(low); event names
// GASObject, GASObjectInterface: declared in GASObject.h; Environmentd85f20, Characterd0bc90: declared through Environmentd85f20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Environmentd85f20.h"
#include "GASObject.h"

extern const char g_text1a2d928[];  // data at 0x1a2d928, 10 characters
extern const char g_text1a2d8f8[];  // data at 0x1a2d8f8, 11 characters
extern const char g_text1a2d870[];  // data at 0x1a2d870, 6 characters

// Loads movies into characters. Each event is broadcast with the character it is about.
class MovieClipLoaderd85f20 : public GASObject
{
public:
    virtual void NotifyLoadStart(Environmentd85f20* a_environment, Characterd0bc90* a_target);  // 09
    virtual void Unk_0A();                                                                      // 0A
    virtual void NotifyLoadInit(Environmentd85f20* a_environment, Characterd0bc90* a_target);   // 0B
    virtual void Unk_0C();                                                                      // 0C
    virtual void Unk_0D();                                                                      // 0D
};

// guess: these load data into variables. The event is broadcast with a flag for success.
class DataLoaderd883f0 : public GASObject
{
public:
    void NotifyLoad(Environmentd85f20* a_environment, bool a_success);
};

class DataLoadere56100 : public GASObject
{
public:
    void NotifyLoad(Environmentd85f20* a_environment, bool a_success);
};
