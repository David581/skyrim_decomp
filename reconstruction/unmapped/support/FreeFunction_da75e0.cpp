// Source exposure: mixed (pinned image listing, merged GASRectangleProto_da5ec0.h with community, symbol and CrashLogger declarations, String_cfdd30.h with public Fallout 4 sibling declarations)
// Code origin: original reconstruction from the pinned image, following GASRectangleProto_da5ec0.h with community, symbol and CrashLogger declarations, String_cfdd30.h with public Fallout 4 sibling declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda75e0 FormatRectangle
// CI hash: 0xda75e0 ?FormatRectangle@@YAXAEBVGASFnCall@@@Z
#include "FreeFunction_da75e0.h"

// Format the rectangle members in their script order and intern the completed text.
void FormatRectangle(const GASFnCall& call)
{
    if (!call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
        call.ThisPtrError_d0dd80(g_className_1a2d4e8);
        return;
    }
    auto* object = static_cast<GASRectangleObject*>(call.thisPtr);
    if (object) {
        GASValue values[4];
        object->GetValues_da8f10(&call.env->stringContext, values);
        ASConstString parts[4] = {
            values[0].ToString_d0ead0(call.env, 6, false),
            values[1].ToString_d0ead0(call.env, 6, false),
            values[2].ToString_d0ead0(call.env, 6, false),
            values[3].ToString_d0ead0(call.env, 6, false)
        };
        FormatString_da75e0 text;
        constexpr std::size_t kMeasure = static_cast<std::size_t>(-1);
        text.AppendText(Text_1a31d74, kMeasure);
        text.AppendText(parts[0].GetText(), kMeasure);
        text.AppendText(Text_1a31d78, kMeasure);
        text.AppendText(parts[1].GetText(), kMeasure);
        text.AppendText(Text_1a31d80, kMeasure);
        text.AppendText(parts[2].GetText(), kMeasure);
        text.AppendText(Text_1a31d90, kMeasure);
        text.AppendText(parts[3].GetText(), kMeasure);
        text.AppendText(Text_1b5a664, kMeasure);
        auto* manager = call.env->stringContext.globalContext->stringManager;
        auto data = text.Descriptor();
        call.result->SetString(manager->CreateString(data->data, data->GetSize()));
    }
}
