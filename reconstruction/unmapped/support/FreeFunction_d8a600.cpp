// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd8a600 GetScriptLineMetrics
// CI hash: 0xd8a600 ?GetScriptLineMetrics@@YAXAEBVGASFnCall@@@Z
#include "FreeFunction_d8a600.h"

// Return the line measurements as script properties in pixels.
void GetScriptLineMetrics(const GASFnCall& call)
{
    if (!call.thisPtr || call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }
    auto* field = static_cast<TextField_d8a600*>(call.thisPtr);
    if (call.argCount < 1) {
        return;
    }
    int index = call.Arg(0).ToInt32_d0dfc0(call.env);
    LineMetrics_d8a600 metrics;
    if (index < 0 || !field->document->GetLine(index, &metrics)) {
        call.result->SetUndefined();
        return;
    }
    CollectedPtr<GASObject> result(new (call.env->stringContext.globalContext->heap) GASObject(call.env));
    constexpr double kTwipsPerPixel = 20.0;
    result->SetConstMember(&call.env->stringContext, Metric_1a30330, 6, GASValue(metrics.ascent / kTwipsPerPixel));
    result->SetConstMember(&call.env->stringContext, Metric_1a30338, 7, GASValue(metrics.descent / kTwipsPerPixel));
    result->SetConstMember(&call.env->stringContext, Metric_18448e8, 5, GASValue(metrics.width / kTwipsPerPixel));
    result->SetConstMember(&call.env->stringContext, Metric_1844928, 6, GASValue(metrics.height / kTwipsPerPixel));
    result->SetConstMember(&call.env->stringContext, Metric_1a30340, 7, GASValue(metrics.leading / kTwipsPerPixel));
    result->SetConstMember(&call.env->stringContext, Metric_1a28fc0, 1, GASValue(metrics.x / kTwipsPerPixel));
    call.result->SetAsObject_d0d6d0(result);
}
