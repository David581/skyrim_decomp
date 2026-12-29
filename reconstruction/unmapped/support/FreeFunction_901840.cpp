// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; through the included headers, siblings named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; callback arguments, script values and the string come from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x901840 Function901840
// CI hash: 0x901840 ?Function901840@@YAXAEBVFxDelegateArgs@@@Z
#include "FreeFunction_901840.h"

// Answers the movie's question for the text that warns of a price; the text gets the price and a number of the menu.
void Function901840(const FxDelegateArgs& a_params)
{
    const BarterMenu_901840* const menu = static_cast<const BarterMenu_901840*>(a_params.GetHandler());
    if (menu && a_params._numArgs == 1 && (a_params[0]._type & GFxValue::kTypeMask) == GFxValue::kNumber) {
        BSString          warning;
        FxResponseArgs<1> answer;
        warning.Format(g_warningFormat_20aea98, static_cast<std::int32_t>(a_params[0]._value.number), menu->unk9C);
        answer.Add(GFxValue(warning.c_str()));
        a_params.Respond(answer);
    }
}
