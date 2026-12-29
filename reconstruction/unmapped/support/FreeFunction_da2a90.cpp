// Source exposure: mixed (pinned image listing, merged FreeFunction_da38b0.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following FreeFunction_da38b0.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda2a90 ReadMatrixNumbers
// CI hash: 0xda2a90 ?ReadMatrixNumbers@@YAPEAVGMatrix2D@@AEAVGASObject@@PEAV1@PEAVGASEnvironment@@@Z
#include "FreeFunction_da2a90.h"

// Hold the property name only for the lookup.
static inline bool ReadComponent(GASObjectInterface& object, GASStringContext* context, const char* name, std::size_t length, GASValue* value)
{
    return object.GetMember(context, context->CreateConstString(name, length), value);
}

// Read the six script properties, defaulting a missing component to its identity value.
GMatrix2D* ReadMatrixNumbers(GASObject& object, GMatrix2D* result, GASEnvironment* env)
{
    result->SetIdentity();
    GASValue value;
    auto* context = &env->stringContext;
    result->data[0][0] = ReadComponent(object, context, Text_1a2b3c8, 1, &value)
        ? static_cast<float>(value.ToNumber_d0e090(env)) : 1.0f;
    result->data[1][0] = ReadComponent(object, context, Text_1a2b3d4, 1, &value)
        ? static_cast<float>(value.ToNumber_d0e090(env)) : 0.0f;
    result->data[0][1] = ReadComponent(object, context, Text_1a31208, 1, &value)
        ? static_cast<float>(value.ToNumber_d0e090(env)) : 0.0f;
    result->data[1][1] = ReadComponent(object, context, Text_1a2b3cc, 1, &value)
        ? static_cast<float>(value.ToNumber_d0e090(env)) : 1.0f;
    result->data[0][2] = ReadComponent(object, context, Text_18498dc, 2, &value)
        ? static_cast<float>(value.ToNumber_d0e090(env)) : 0.0f;
    result->data[1][2] = ReadComponent(object, context, Text_1a3120c, 2, &value)
        ? static_cast<float>(value.ToNumber_d0e090(env)) : 0.0f;
    return result;
}
