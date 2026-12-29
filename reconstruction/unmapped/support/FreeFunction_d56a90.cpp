// Source exposure: mixed (pinned image listing, merged ObjectInterface_cf3ba0.h, GPtr_df3430.h and GASFnCall_d0c840.h with community, symbol and CrashLogger declarations, GFxSprite_d606c0.h target declaration)
// Code origin: original reconstruction from the pinned image, following ObjectInterface_cf3ba0.h, GPtr_df3430.h and GASFnCall_d0c840.h with community, symbol and CrashLogger declarations, GFxSprite_d606c0.h target declaration
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd56a90 CreateScriptTextField
// CI hash: 0xd56a90 ?CreateScriptTextField@@YAXAEBVGASFnCall@@@Z
#include "FreeFunction_d56a90.h"

// Place a text field at script depth and set its position and dimensions.
void CreateScriptTextField(const GASFnCall& call)
{
    call.result->SetUndefined();
    auto* sprite = GetTarget_d606c0(call);
    if (!sprite || call.argCount < 6) {
        return;
    }
    PlaceInfo place(GFxResourceId(0x10002),
        static_cast<int>(call.Arg(1).ToNumber_d0e090(call.env)) + PlaceInfo::kFirstScriptDepth,
        g_identityCxform20cd868, g_identityMatrix20cce50);
    if (place.HasValidDepth()) {
        GPtr<GFxCharacter> created;
        created = sprite->AddDisplayObject(place, call.Arg(0).ToString(call.env), nullptr, nullptr, -1, 1, nullptr, nullptr);
        if (created) {
            created->SetState08(0);
            auto* field = static_cast<ScriptField_d56a90*>(created->ToScriptCharacter());
            field->SetProperty(0, call.Arg(2), false);
            field->SetProperty(1, call.Arg(3), false);
            field->SetProperty(8, call.Arg(4), false);
            field->SetProperty(9, call.Arg(5), false);
            call.result->SetAsCharacter_d0d5c0(field);
        }
    }
}
