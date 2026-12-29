// Source exposure: mixed (pinned image listing, merged ObjectInterface_cf3ba0.h, GPtr_df3430.h and GASFnCall_d0c840.h with community, symbol and CrashLogger declarations, GFxSprite_d606c0.h target declaration)
// Code origin: original reconstruction from the pinned image, following ObjectInterface_cf3ba0.h, GPtr_df3430.h and GASFnCall_d0c840.h with community, symbol and CrashLogger declarations, GFxSprite_d606c0.h target declaration
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateScriptTextField, call, sprite, id, depth, place, created, field, SetProperty, value, notify: GUESS(low)
// ScriptField_d56a90: STANDIN GUESS(low)
// GetTarget_d606c0: from thirdparty/scaleform/GFxSprite_d606c0.h, labelled there
// GPtr: from thirdparty/scaleform/GPtr_df3430.h, labelled there
// GFxASCharacter, GFxSprite, GFxResourceId, PlaceInfo, kFirstScriptDepth, g_identityCxform20cd868, g_identityMatrix20cce50, HasValidDepth, GFxCharacter, AddDisplayObject, SetState08, ToScriptCharacter: from thirdparty/scaleform/ObjectInterface_cf3ba0.h, labelled there
// GASFnCall, GASValue, SetUndefined, Arg, ToNumber_d0e090, ToString, SetAsCharacter_d0d5c0: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/ObjectInterface_cf3ba0.h"

class ScriptField_d56a90 : public GFxASCharacter
{
public:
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
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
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
    virtual bool SetProperty(int id, const GASValue& value, bool notify);
};

GFxSprite* GetTarget_d606c0(const GASFnCall& call);
void CreateScriptTextField(const GASFnCall& call);
