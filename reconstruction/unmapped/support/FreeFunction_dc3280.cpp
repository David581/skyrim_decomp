// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc3280 SetScriptFocus
// CI hash: 0xdc3280 ?SetScriptFocus@@YAXAEBVGASFnCall@@@Z
#include "FreeFunction_dc3280.h"

// Resolve the requested character, optionally by name, and update focus for the selected controller.
void SetScriptFocus(const GASFnCall& call)
{
    call.result->SetBoolean(false);
    if (call.argCount < 1 || !call.env) {
        return;
    }

    FocusReference_dc3280 focus;
    if (call.Arg(0).type == GASValue::kString) {
        GASValue value;
        const bool found = static_cast<FocusEnvironment_dc3280*>(call.env)->Lookup(
                NameQuery_dc3280{call.Arg(0).ToString(call.env), &value}, 0, nullptr);
        if (found && value.type == GASValue::kCharacter) {
            focus.Share(ToFocusTarget(value, call.env));
        }
    } else {
        focus.Share(ToFocusTarget(call.Arg(0), call.env));
    }

    unsigned controller = 0;
    if (call.env->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn && call.argCount >= 2) {
        controller = call.Arg(1).ToUInt32_d0eff0(call.env);
    }
    if (focus.target) {
        if (focus.target->AcceptsFocus()) {
            SetKeyboardFocusTo(call.env->GetMovieRoot_d27d70(), focus.target, controller);
            call.result->SetBoolean(true);
        }
    } else {
        SetKeyboardFocusTo(call.env->GetMovieRoot_d27d70(), nullptr, controller);
        call.result->SetBoolean(true);
    }
}
