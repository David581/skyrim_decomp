// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IdleDialogueExitHandler, IdleDialogueExitHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24); Handle is slot 01 of the class's vftable
// IHandlerFunctor, a_handler, a_parameter, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the handler interface of RE/I/IHandlerFunctor.h, reduced to the slots used here
// AIProcess, AIProcess::SetupSpecialIdle, a_actor, a_action, a_idle, a_arg5, a_arg6, a_target, Actor::currentProcess, TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SetupSpecialIdle at 0x6f0a20 (CrashLogger names it the same), currentProcess at 0xF8 of RE/A/Actor.h
// TESForm, TESObjectREFR, Actor, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// AIProcess::Function6ff3e0, AIProcess::Function6ff420, IHandlerFunctor::unk08, TESForm::unk08, Actor::unk30, kUnknownAction40: GUESS(low)
// RefPtr17ed00: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BSFixedString;
class TESIdleForm;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Actor;

// The value passed as the action argument of SetupSpecialIdle; its meaning is not known.
constexpr std::uint32_t kUnknownAction40 = 0x40;

class AIProcess
{
public:
    TESIdleForm*    Function6ff3e0();  // compared callee: 0x6ff3e0
    ObjectRefHandle Function6ff420();  // compared callee: 0x6ff420
    bool            SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_arg5, bool a_arg6, TESObjectREFR* a_target);  // compared callee: 0x6f0a20
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk30[0xC8];      // 30
    AIProcess*   currentProcess;   // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

template <class Handler, class Parameter>
class IHandlerFunctor
{
public:
    virtual ~IHandlerFunctor();                                                // 00
    virtual bool Handle(Handler& a_handler, const Parameter& a_parameter) = 0;  // 01

    std::uint32_t unk08;  // 08
};

class IdleDialogueExitHandler : public IHandlerFunctor<Actor, BSFixedString>
{
public:
    bool Handle(Actor& a_handler, const BSFixedString& a_parameter) override;  // 01
};
