// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetScriptFocus, AcceptsFocus, found, path, output, flags, target, Share, object, Lookup, query, options, scope, ToFocusTarget, value, env, root, controller, call, focus: GUESS(low)
// FocusTarget_dc3280, NameQuery_dc3280, FocusReference_dc3280, FocusEnvironment_dc3280: GUESS(low) STANDIN
// SetKeyboardFocusTo: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountNTSImpl, AddRef, Release: from thirdparty/scaleform/GRefCountNTSImpl.h, labelled there
// GASFnCall, GASValue, GASEnvironment, GFxMovieRoot, ASConstString, GASGlobalContext, Arg, GetMovieRoot_d27d70, SetBoolean, ToString, ToUInt32_d0eff0: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

struct FocusTarget_dc3280 : GRefCountNTSImpl
{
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
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual bool AcceptsFocus();
};

// The environment writes the value found by name into the supplied output.
struct NameQuery_dc3280
{
    const ASConstString& path;
    GASValue* output;
    void* unk10 = nullptr;
    void* unk18 = nullptr;
    void* unk20 = nullptr;
    unsigned flags = 0;
};

struct FocusReference_dc3280
{
    FocusTarget_dc3280* target = nullptr;

    // Keep a reference to the selected display object until focus is updated.
    void Share(FocusTarget_dc3280* object)
    {
        if (object) {
            object->AddRef();
        }
        target = object;
    }

    // Release the reference retained for this request.
    ~FocusReference_dc3280()
    {
        if (target) {
            target->Release();
        }
    }
};

struct FocusEnvironment_dc3280 : GASEnvironment
{
    bool Lookup(const NameQuery_dc3280& query, unsigned options, void* scope);  // callee at 0xd24f00
};

FocusTarget_dc3280* ToFocusTarget(const GASValue& value, GASEnvironment* env);  // callee at 0xd0dda0
void SetKeyboardFocusTo(GFxMovieRoot* root, FocusTarget_dc3280* target, unsigned controller);  // callee at 0xd51eb0
void SetScriptFocus(const GASFnCall& call);
