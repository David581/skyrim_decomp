// Source exposure: mixed (pinned image listing, merged ConversionMethoddb5180.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following ConversionMethoddb5180.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Property_1a33128, Property_1a33138, Property_1a33148, GetStageView, GetVisibleBounds, GetSafeBounds, GetBounds, left, top, right, bottom, MakeRectangle_db0540, SameStageName, ReadStageProperty, object, env, name, result, context, key, version, bounds: GUESS(low)
// StageBounds_db06e0, StageView_db06e0: GUESS(low) STANDIN
// GFxMovieRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface, GASValue, GASEnvironment, ASConstString, ConversionEnvironmentdb5180, StringNodedb5180, ResolveLowercase_d0aa20, GASGlobalContext, GetMovieRoot_d27d70, GetMember_d12890: from thirdparty/scaleform/ConversionMethoddb5180.h and its includes, labelled there
#pragma once

#include "../../thirdparty/scaleform/ConversionMethoddb5180.h"

extern const char Property_1a33128[];
extern const char Property_1a33138[];
extern const char Property_1a33148[];

struct StageBounds_db06e0
{
    float left, top, right, bottom;
};

struct StageView_db06e0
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
    virtual StageBounds_db06e0 GetBounds();
};

class GFxMovieRoot
{
public:
    virtual void Slot00();
    virtual StageView_db06e0* GetStageView();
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
    virtual StageBounds_db06e0 GetVisibleBounds();
    virtual void Slot20();
    virtual void Slot21();
    virtual StageBounds_db06e0 GetSafeBounds();
};

GASValue MakeRectangle_db0540(GASEnvironment* env, const StageBounds_db06e0& bounds);  // callee at 0xdb0540
bool ReadStageProperty(GASObjectInterface* object, GASEnvironment* env, const ASConstString& name, GASValue* result);
