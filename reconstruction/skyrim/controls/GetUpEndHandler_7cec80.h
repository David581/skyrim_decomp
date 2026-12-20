// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base forms: shared header declarations/TESForm.h, declarations/NiRefObject.h and declarations/BSTEventSink.h.
// GetUpEndHandler: EXE_RTTI
// IHandlerFunctor, BSFixedStringCI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetUpEndHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24); GetUpEndHandler::Handle_140722DC0
// IHandlerFunctor::Handle: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG names this slot ExecuteHandler
// IHandlerFunctor, BSIntrusiveRefCounted, BSHandleRefObject, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, FixedStrings, TaskQueueInterface, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationGraphManagerHolder::GetGraphVariableImpl2, IAnimationGraphManagerHolder::GetGraphVariableInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Get3D2, FixedStrings::GetSingleton, FixedStrings::iGetUpType, TaskQueueInterface::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetNiNode: CRASHLOGGER_PDB(59818@2026.10.24); TESObjectREFR::GetNiNode_1402917B0
// Actor::Function6d98f0, TaskQueueInterface::Function668310, TaskQueueInterface::Function668480: GUESS(low)
// TaskQueueInterface::Function6684c0, TaskQueueInterface::Function668500, TaskQueueInterface::singleton: GUESS(low)
// Slot01..Slot10, Slot3B..Slot6F, refCount, pad0C, unk00, unk40, pad04: GUESS(low); only the slot order matters here
// Origin note: IAnimationGraphManagerHolder::GetGraphVariableInt resembles CharmedBaryon/CommonLibSSE-NG@b93280e
// src/RE/I/IAnimationGraphManagerHolder.cpp:16 (MIT); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/BSTEventSink.h"
#include "declarations/NiRefObject.h"
#include "declarations/TESForm.h"

class BSAnimationGraphEvent;
class BSFixedStringCI;
class NiAVObject;

class BSFixedString
{
public:
    const char* data;  // 00
};

class BSIntrusiveRefCounted
{
public:
    std::uint32_t refCount;  // 00
};

template <class Handler, class Parameter>
class IHandlerFunctor : public BSIntrusiveRefCounted
{
public:
    virtual ~IHandlerFunctor();  // 00
    virtual bool Handle(Handler& a_handler, const Parameter& a_parameter) = 0;  // 01

    std::uint32_t pad0C;  // 0C
};

class BSHandleRefObject : public NiRefObject
{
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    // Keep the virtual entries before GetGraphVariableImpl2 in order.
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
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // 11

    bool GetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out) const
    {
        return GetGraphVariableImpl2(a_variableName, a_out);
    }
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    // Keep the virtual entries before Get3D2 in order.
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    NiAVObject* GetNiNode();  // external

    std::uint8_t unk40[0x58];  // 40
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    void Function6d98f0();  // external
};

class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // external

    std::uint8_t unk00[0x590];  // 00
    BSFixedString iGetUpType;  // 590
};
static_assert(offsetof(FixedStrings, iGetUpType) == 0x590, "FixedStrings::iGetUpType offset");

class TaskQueueInterface
{
public:
    static TaskQueueInterface* GetSingleton()
    {
        return singleton;
    }

    void Function668310(Actor* a_actor);  // external
    void Function668480(NiAVObject* a_object);  // external
    void Function6684c0(NiAVObject* a_object, std::uint32_t a_arg2, bool a_arg3);  // external
    void Function668500(NiAVObject* a_object, std::uint32_t a_arg2);  // external

    static TaskQueueInterface* singleton;
};

class GetUpEndHandler : public IHandlerFunctor<Actor, BSFixedStringCI>
{
public:
    bool Handle(Actor& a_actor, const BSFixedStringCI& a_parameter) override;  // compared: 0x7cec80
};
