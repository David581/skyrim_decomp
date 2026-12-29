// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetScriptLineMetrics, call, field, index, metrics, result, kTwipsPerPixel, width, height, ascent, descent, x, leading, GetLine, parent, document: GUESS(low)
// Metric_1a30330, Metric_1a30338, Metric_18448e8, Metric_1844928, Metric_1a30340, Metric_1a28fc0: GUESS(low)
// LineMetrics_d8a600, TextDocument_d8a600, TextBase_d8a600, TextField_d8a600: GUESS(low) STANDIN
// GASFnCall, GASObjectInterface, GASValue, GASObject, CollectedPtr, GetObjectType, kObjectType_TextField, Arg, ToInt32_d0dfc0, SetUndefined, SetConstMember, SetAsObject_d0d6d0: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

struct LineMetrics_d8a600
{
    unsigned width;
    unsigned height;
    unsigned ascent;
    unsigned descent;
    int x;
    int leading;
};

struct TextDocument_d8a600
{
    bool GetLine(int index, LineMetrics_d8a600* metrics);  // callee at 0xe4d7a0
};

struct TextBase_d8a600
{
    virtual void Slot00();

    char unk08[0x28];
    TextBase_d8a600* parent;
    char unk38[0x60];
};

struct TextField_d8a600 : TextBase_d8a600, GASObjectInterface
{
    char unkB0[0x68];
    TextDocument_d8a600* document;
};
static_assert(offsetof(TextField_d8a600, document) == 0x118, "text document offset");

extern const char Metric_1a30330[];  // data at 0x1a30330
extern const char Metric_1a30338[];  // data at 0x1a30338
extern const char Metric_18448e8[];  // data at 0x18448e8
extern const char Metric_1844928[];  // data at 0x1844928
extern const char Metric_1a30340[];  // data at 0x1a30340
extern const char Metric_1a28fc0[];  // data at 0x1a28fc0

void GetScriptLineMetrics(const GASFnCall& call);
