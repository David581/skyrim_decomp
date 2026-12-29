// Source exposure: mixed (pinned image listing, merged GASMatrixProto_da0ea0.h and GASPointProto_dad2b0.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASMatrixProto_da0ea0.h and GASPointProto_dad2b0.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda1610 TransformDelta
// CI hash: 0xda1610 ?TransformDelta@@YAXAEBVGASFnCall@@@Z
#include "FreeFunction_da1610.h"

// Apply the matrix to a script displacement, omitting translation.
void TransformDelta(const GASFnCall& call)
{
    if (!call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }
    auto* object = static_cast<GASMatrixObject*>(call.thisPtr);
    if (!object || call.argCount <= 0) {
        return;
    }
    auto* point = call.Arg(0).ToObject_d0e3b0(call.env);
    if (!point || point->GetObjectType() != kObjectType_Point) {
        return;
    }
    auto matrix = object->GetMatrix_da2a90(call.env);
    GASValue input[2];
    ReadPoint(point, &call.env->stringContext, input);
    CollectedPtr<GASPointObject> result(new (call.env->stringContext.globalContext->heap) GASPointObject(call.env));
    GASValue output[2];
    GASValue x(matrix.data[0][0]);
    x.Multiply(call.env, input[0]);
    output[0] = GASValue(matrix.data[0][1]);
    MultiplyValue(&output[0], call.env, input[1]);
    output[0].Add_d0c350(call.env, x);
    x = GASValue(matrix.data[1][0]);
    x.Multiply(call.env, input[0]);
    output[1] = GASValue(matrix.data[1][1]);
    MultiplyValue(&output[1], call.env, input[1]);
    output[1].Add_d0c350(call.env, x);
    WritePoint(result, &call.env->stringContext, output);
    call.result->SetAsObject_d0d6d0(result);
}
