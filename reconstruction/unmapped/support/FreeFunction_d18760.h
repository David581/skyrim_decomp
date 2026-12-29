// Source exposure: mixed (pinned image listing, merged ConversionMethoddb5180.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following ConversionMethoddb5180.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyTraceText, Format_1a28f84, Format_1a28f88, TraceScriptValue, Print, InvokeTraceMethod, format, method, result, object, env, count, top, name, call, text, context, length, capacity, cursor, buffer: GUESS(low)
// TraceCall_d18760: GUESS(low) STANDIN
// GASFnCall, GASValue, GASObjectInterface, GASEnvironment, ConversionEnvironmentdb5180, kToString, ASConstString, ToObjectInterface_d0e5f0, GetMember, Arg, GetBuiltin, TopIndex, ToString, GetText, GetSize: from thirdparty/scaleform/ConversionMethoddb5180.h and its includes, labelled there
#pragma once

#include "../../thirdparty/scaleform/ConversionMethoddb5180.h"

extern const char Format_1a28f84[];  // data at 0x1a28f84
extern const char Format_1a28f88[];  // data at 0x1a28f88

struct TraceCall_d18760 : GASFnCall
{
    void Print(const char* format, ...) const;  // callee at 0xd2bb30
};

bool InvokeTraceMethod(const GASValue& method, GASValue* result, GASObjectInterface* object,
                       GASEnvironment* env, int count, int top, const char* name);  // callee at 0xd26750
// The bounded string copy goes through the runtime forwarder.
int CopyTraceText(char*, std::size_t, const char*, std::size_t);  // callee at 0x15a9882
void TraceScriptValue(const TraceCall_d18760& call);
