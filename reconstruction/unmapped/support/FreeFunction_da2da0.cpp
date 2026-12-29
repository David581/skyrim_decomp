// Source exposure: mixed (pinned image listing, merged FreeFunction_da38b0.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following FreeFunction_da38b0.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda2da0 ReadMatrixValues
// CI hash: 0xda2da0 ?ReadMatrixValues@@YAPEAVGASValue@@AEAVGASObject@@PEAVGASStringContext@@PEAV1@@Z
#include "FreeFunction_da2da0.h"

// Hold the property name only for the lookup.
static inline bool ReadComponent(GASObjectInterface& object, GASStringContext* context, const char* name, std::size_t length, GASValue* value)
{
    return object.GetMember(context, context->CreateConstString(name, length), value);
}

// Fetch each matrix property as a script value, filling missing entries from the identity.
GASValue* ReadMatrixValues(GASObject& object, GASStringContext* context, GASValue* result)
{
    if (!ReadComponent(object, context, Text_1a2b3c8, 1, &result[0])) {
        GASValue fallback;
        fallback.SetInteger(1);
        result[0] = fallback;
    }
    if (!ReadComponent(object, context, Text_1a2b3d4, 1, &result[1])) {
        GASValue fallback;
        fallback.SetInteger(0);
        result[1] = fallback;
    }
    if (!ReadComponent(object, context, Text_1a31208, 1, &result[2])) {
        GASValue fallback;
        fallback.SetInteger(0);
        result[2] = fallback;
    }
    if (!ReadComponent(object, context, Text_1a2b3cc, 1, &result[3])) {
        GASValue fallback;
        fallback.SetInteger(1);
        result[3] = fallback;
    }
    if (!ReadComponent(object, context, Text_18498dc, 2, &result[4])) {
        GASValue fallback;
        fallback.SetInteger(0);
        result[4] = fallback;
    }
    if (!ReadComponent(object, context, Text_1a3120c, 2, &result[5])) {
        GASValue fallback;
        fallback.SetInteger(0);
        result[5] = fallback;
    }
    return result;
}
