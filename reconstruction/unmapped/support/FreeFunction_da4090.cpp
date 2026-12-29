// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda4090 FormatColorTransform
// CI hash: 0xda4090 ?FormatColorTransform@@YAXAEBVGASFnCall@@@Z
#include "FreeFunction_da4090.h"

// Describe the four channel multipliers followed by their offsets.
void FormatColorTransform(const GASFnCall& call)
{
    constexpr auto kColorTransform = static_cast<ScriptObjectType>(0x12);
    if (!call.CheckThisPtr_d0c840(kColorTransform)) {
        call.ThisPtrError_d0dd80(ClassName_1a2d4f8);
        return;
    }
    const auto& channels = static_cast<ColorTransform_da4090*>(call.thisPtr)->channels;
    constexpr int kPrecision = 6;
    ASConstString parts[8] = {
        GASValue(static_cast<double>(channels.red.multiplier)).ToString_d0ead0(call.env, kPrecision, false),
        GASValue(static_cast<double>(channels.green.multiplier)).ToString_d0ead0(call.env, kPrecision, false),
        GASValue(static_cast<double>(channels.blue.multiplier)).ToString_d0ead0(call.env, kPrecision, false),
        GASValue(static_cast<double>(channels.alpha.multiplier)).ToString_d0ead0(call.env, kPrecision, false),
        GASValue(static_cast<double>(channels.red.offset)).ToString_d0ead0(call.env, kPrecision, false),
        GASValue(static_cast<double>(channels.green.offset)).ToString_d0ead0(call.env, kPrecision, false),
        GASValue(static_cast<double>(channels.blue.offset)).ToString_d0ead0(call.env, kPrecision, false),
        GASValue(static_cast<double>(channels.alpha.offset)).ToString_d0ead0(call.env, kPrecision, false)
    };
    StringBuffer text(g_globalHeap3275ae0);
    text.AppendText_cfdf30(Text_1a31700);
    text.AppendText_cfdf30(parts[0].GetText());
    text.AppendText_cfdf30(Text_1a31710);
    text.AppendText_cfdf30(parts[1].GetText());
    text.AppendText_cfdf30(Text_1a31728);
    text.AppendText_cfdf30(parts[2].GetText());
    text.AppendText_cfdf30(Text_1a31740);
    text.AppendText_cfdf30(parts[3].GetText());
    text.AppendText_cfdf30(Text_1a31758);
    text.AppendText_cfdf30(parts[4].GetText());
    text.AppendText_cfdf30(Text_1a31768);
    text.AppendText_cfdf30(parts[5].GetText());
    text.AppendText_cfdf30(Text_1a31778);
    text.AppendText_cfdf30(parts[6].GetText());
    text.AppendText_cfdf30(Text_1a31788);
    text.AppendText_cfdf30(parts[7].GetText());
    text.AppendText_cfdf30(Text_1b5a664);
    call.result->SetString(call.env->stringContext.CreateString(text.GetText(), text.GetLength()));
}
