// Source exposure: mixed (pinned image listing, merged GASRectangleProto_da5ec0.h and GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASRectangleProto_da5ec0.h and GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadButtonProperty, button, id, result, env, object, box, kTwipsPerPixel, numbers, flags, bounds, BaseProperty, Environment, x, y, width, height: GUESS(low)
// Button_dd8690, ScriptRectangle_dd8690, ScaleBounds_dd8690: STANDIN GUESS(low)
// PixelEdges_dd8690: STANDIN GUESS(low)
// left, top, right, bottom, SetNumbers_da9780: from thirdparty/scaleform/GASRectangleProto_da5ec0.h, labelled there
// GASObject, GASValue, GASGlobalContext, GASEnvironment, CollectedPtr, SetAsObject_d0d6d0, SetUndefined, SetBoolean: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// l, t, r, b: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

struct PixelEdges_dd8690
{
    // Keep the converted edges in the script number format.
    PixelEdges_dd8690(double l, double t, double r, double b) : left(l), top(t), right(r), bottom(b) {}

    double left;
    double top;
    double right;
    double bottom;
};

struct ScriptRectangle_dd8690 : GASObject
{
    explicit ScriptRectangle_dd8690(GASEnvironment* env);  // callee at 0xda7eb0
    void SetNumbers_da9780(GASEnvironment* env, const PixelEdges_dd8690& numbers);  // callee at 0xda9780
};

struct ScaleBounds_dd8690
{
    float x;
    float y;
    float width;
    float height;
};

struct Button_dd8690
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
    virtual GASEnvironment* Environment();

    bool BaseProperty(unsigned id, GASValue* result);  // callee at 0xd346e0

    char unk08[0xe0];
    unsigned flags;
    char unkEC[0x2c];
    const ScaleBounds_dd8690* bounds;
};
static_assert(offsetof(Button_dd8690, bounds) == 0x118, "button bounds offset");

bool ReadButtonProperty(Button_dd8690* button, unsigned id, GASValue* result);
