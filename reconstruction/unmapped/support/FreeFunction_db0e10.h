// Source exposure: mixed (pinned image listing, merged ImeListenerCall_dd1d80.h with community and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following ImeListenerCall_dd1d80.h with community and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NotifyStageListeners, EventName_1a33158, left, top, right, bottom, GetBounds, extensions, SetNumbers, GetMovieRoot, NewRectangle, SetObject, bounds, env, name, package, count, first, object, broadcaster, context, value, globals, rectangle, numbers: GUESS(low)
// StageRect_db0e10, ScriptRect_db0e10, MovieRoot_db0e10, Globals_db0e10, Rectangle_db0e10, StageEnvironment_db0e10, StageValue_db0e10: GUESS(low) STANDIN
// GASGlobalContext, GASObject, GASString, GASValue, GASEnvironment, ScriptPtr, GASAsBroadcaster, BroadcastMessage, stringContext, globalContext, geometryPackage, builtins, kRectangleName, valueStack, stringManager, Push, Pop, Intern, TopIndex: from thirdparty/scaleform/ImeListenerCall_dd1d80.h and its includes, labelled there
#pragma once

#include "../../thirdparty/scaleform/ImeListenerCall_dd1d80.h"

extern const char EventName_1a33158[9];  // data at 0x1a33158

struct StageRect_db0e10
{
    float left, top, right, bottom;
};

struct ScriptRect_db0e10
{
    double left, top, right, bottom;
};

struct MovieRoot_db0e10
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual StageRect_db0e10 GetBounds();
};

// The movie's extension flag follows the global object.
struct Globals_db0e10 : GASGlobalContext
{
    std::uint8_t extensions;
};
static_assert(offsetof(Globals_db0e10, extensions) == 0x558, "extension flag offset");

struct Rectangle_db0e10 : GASObject
{
    void SetNumbers(GASEnvironment* env, const ScriptRect_db0e10& bounds);  // callee at 0xda9780
};

struct StageEnvironment_db0e10 : GASEnvironment
{
    MovieRoot_db0e10* GetMovieRoot();  // callee at 0xd27d70
    Rectangle_db0e10* NewRectangle(GASObject* package, const GASString& name, int count = 0, int first = -1);  // callee at 0xd2c5e0
};

struct StageValue_db0e10 : GASValue
{
    void SetObject(GASObject* object);  // callee at 0xd0d6d0
};

void NotifyStageListeners(GASObject* broadcaster, StageEnvironment_db0e10* env);
