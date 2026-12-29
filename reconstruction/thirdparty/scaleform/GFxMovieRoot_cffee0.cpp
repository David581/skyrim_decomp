// Source exposure: mixed (the pinned image listing; through the included header: CrashLogger PDB names, community declarations, sibling sources named by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcffee0 GFxMovieRoot_cffee0::GetVariableText
// CI hash: 0xcffee0 ?GetVariableText@GFxMovieRoot_cffee0@@QEAAPEBDPEBD@Z
// environment, name, result, text, index: GUESS(low)
// Adapted bodies: none
#include "GFxMovieRoot_cffee0.h"

// Reads a script variable and returns its value as text, or null when the movie has no timeline or no such variable.
const char* GFxMovieRoot_cffee0::GetVariableText(const char* a_path)
{
    if (!timeline) {
        return nullptr;
    }
    VariableEnvironment_cffee0* const environment = static_cast<VariableEnvironment_cffee0*>(timeline->GetEnvironment());
    const Stringd85f20                name(environment->FindName(a_path));
    GASValuecf69d0                    result;
    const char*                       text = nullptr;
    if (environment->GetVariable(name, &result, nullptr, nullptr, nullptr, 0)) {
        // NOTE: original starts from the first place for every call, so a text lasts until the next one
        ResetReturnValues();
        returnValues->strings.Resize(1);
        const std::uint32_t index = TakeReturnValue();
        returnValues->strings.data[index] = result.ToString(environment);
        text = returnValues->strings.data[index].GetText();
    }
    return text;
}
