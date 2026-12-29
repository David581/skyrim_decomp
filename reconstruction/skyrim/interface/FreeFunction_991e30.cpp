// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation through the included header; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x991e30 Function991e30
// CI hash: 0x991e30 ?Function991e30@@YAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_991e30.h"

// Answers a script with the name of the button for the event it names, or with the name of the event when no button has it.
void Function991e30(const FxDelegateArgs& a_params)
{
    BSFixedString eventName(GetString(a_params._args[0]));
    BSFixedString buttonName;
    GFxValue      result;

    if (g_inputDeviceManager3204b30->Functioncf97b0()) {
        g_controlMap31a5690->Functioncefd90(eventName, kGamepad, buttonName);
    } else if (!g_controlMap31a5690->Functioncefd90(eventName, kKeyboard, buttonName)) {
        g_controlMap31a5690->Functioncefd90(eventName, kMouse, buttonName);
    }

    SetString(result, !buttonName.HasValue() ? GetString(a_params._args[0]) : buttonName.value);

    FxResponseArgs<1> response;
    response.Add(result);
    a_params.Respond(response);
}
