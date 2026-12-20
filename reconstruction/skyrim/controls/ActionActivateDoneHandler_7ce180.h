// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionActivateDoneHandler, ActionActivateDoneHandler::Handle, TESObjectREFR::Activate: CRASHLOGGER_PDB(59818@2026.10.24); Handle is slot 01 of the class's vftable
// IHandlerFunctor, a_handler, a_parameter, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the handler interface of RE/I/IHandlerFunctor.h, reduced to the slots used here
// a_activator, a_arg2, a_object, a_count, a_defaultProcessingOnly, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of TESObjectREFR::ActivateRef there
// AIProcess, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 of RE/A/Actor.h
// AIProcess::Function6f6de0, AIProcess::Function6f6e10, a_handle, a_activated: GUESS(low); the names the merged header skyrim/ai/ActorProcess.h gives these callees
// AIProcess::Function6f1280, a_value: GUESS(low); the name the merged unit skyrim/ai/AIProcess_6f1280.h gives the callee
// g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same name
// TESForm, TESObjectREFR, Actor, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// IHandlerFunctor::unk08, TESForm::unk08, Actor::unk30: GUESS(low)
// RefPtr17ed00: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BSFixedString;
class TESBoundObject;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool Activate(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);  // compared callee: 0x2f11b0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;

class AIProcess
{
public:
    ObjectRefHandle& Function6f6de0(ObjectRefHandle& a_handle) const;        // compared callee: 0x6f6de0
    void             Function6f6e10(const ObjectRefHandle& a_handle, bool a_activated);  // compared callee: 0x6f6e10
    void             Function6f1280(bool a_value);                          // compared callee: 0x6f1280
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk30[0xC8];     // 30
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

template <class Handler, class Parameter>
class IHandlerFunctor
{
public:
    virtual ~IHandlerFunctor();                                                 // 00
    virtual bool Handle(Handler& a_handler, const Parameter& a_parameter) = 0;  // 01

    std::uint32_t unk08;  // 08
};

class ActionActivateDoneHandler : public IHandlerFunctor<Actor, BSFixedString>
{
public:
    bool Handle(Actor& a_handler, const BSFixedString& a_parameter) override;  // 01
};
