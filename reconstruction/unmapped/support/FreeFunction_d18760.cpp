// Source exposure: mixed (pinned image listing, merged ConversionMethoddb5180.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following ConversionMethoddb5180.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd18760 TraceScriptValue
// CI hash: 0xd18760 ?TraceScriptValue@@YAXAEBUTraceCall_d18760@@@Z
#include "FreeFunction_d18760.h"

// Use the object's conversion method if available, otherwise normalize and bound the trace text.
void TraceScriptValue(const TraceCall_d18760& call)
{
    auto* object = call.Arg(0).ToObjectInterface_d0e5f0(call.env);
    if (object) {
        auto* context = &call.env->stringContext;
        GASValue method;
        if (object->GetMember(context, context->GetBuiltin(ConversionEnvironmentdb5180::kToString), &method)
            && (method.type == 8 || method.type == 11)) {
            GASValue result;
            InvokeTraceMethod(method, &result, object, call.env, 0, call.env->stack.TopIndex() + 1, nullptr);
            call.Print(Format_1a28f84, result.ToString(call.env).GetText());
            return;
        }
    }
    const ASConstString text = call.Arg(0).ToString(call.env);
    constexpr std::size_t capacity = 2000;
    char buffer[capacity];
    const std::size_t length = text.GetSize() < capacity ? text.GetSize() : capacity - 1;
    CopyTraceText(buffer, capacity, text.GetText(), length);
    buffer[length] = 0;
    for (char* cursor = buffer; *cursor; ++cursor) {
        if (*cursor == '\r') {
            *cursor = '\n';
        }
    }
    call.Print(text.GetSize() >= capacity ? Format_1a28f88 : Format_1a28f84, buffer);
}
