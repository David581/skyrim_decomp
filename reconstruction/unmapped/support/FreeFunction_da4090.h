// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormatColorTransform, kPrecision, ClassName_1a2d4f8, kColorTransform, call, channels, parts, text, red, green, blue, alpha, multiplier, offset: GUESS(low)
// Text_1a31700, Text_1a31710, Text_1a31728, Text_1a31740, Text_1a31758, Text_1a31768, Text_1a31778, Text_1a31788, Text_1b5a664: GUESS(low)
// Channel_da4090, Channels_da4090, ColorTransform_da4090: GUESS(low) STANDIN
// GASFnCall, GASObject, GASValue, ScriptObjectType, ASConstString, StringBuffer, g_globalHeap3275ae0, CheckThisPtr_d0c840, ThisPtrError_d0dd80, ToString_d0ead0, AppendText_cfdf30, GetText, GetLength, CreateString, SetString: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

struct Channel_da4090
{
    float multiplier;
    float offset;
};

struct Channels_da4090
{
    Channel_da4090 red;
    Channel_da4090 green;
    Channel_da4090 blue;
    Channel_da4090 alpha;
};

struct ColorTransform_da4090 : GASObject
{
    Channels_da4090 channels;
};

extern const char ClassName_1a2d4f8[];  // data at 0x1a2d4f8
extern const char Text_1a31700[];  // data at 0x1a31700
extern const char Text_1a31710[];  // data at 0x1a31710
extern const char Text_1a31728[];  // data at 0x1a31728
extern const char Text_1a31740[];  // data at 0x1a31740
extern const char Text_1a31758[];  // data at 0x1a31758
extern const char Text_1a31768[];  // data at 0x1a31768
extern const char Text_1a31778[];  // data at 0x1a31778
extern const char Text_1a31788[];  // data at 0x1a31788
extern const char Text_1b5a664[];  // data at 0x1b5a664

void FormatColorTransform(const GASFnCall& call);
