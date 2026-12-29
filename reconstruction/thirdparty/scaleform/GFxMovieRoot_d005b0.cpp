// Source exposure: mixed (the pinned image listing; sibling sources named by the origin check in the included header, not opened; through the included header: CrashLogger PDB names, community declarations).
// Code origin: written from the pinned image listing after GFxMovieRoot_d00200::Invoke of the merged thirdparty/scaleform/GFxMovieRoot_d00200.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd005b0 GFxMovieRoot_d005b0::InvokeArgs
// CI hash: 0xd005b0 ?InvokeArgs@GFxMovieRoot_d005b0@@QEAAPEBDPEBD0PEAD@Z
// result, target, called, text, index: GUESS(low)
// Adapted bodies: GFxMovieRoot_d005b0::InvokeArgs, from GFxMovieRoot_d00200::Invoke of the merged thirdparty/scaleform/GFxMovieRoot_d00200.cpp (MIT).
#include "GFxMovieRoot_d005b0.h"

// Calls a method of the movie with a list of arguments described by a format; returns the result as text, or null when the call failed.
// A method that the game has registered comes before one of the movie itself.
const char* GFxMovieRoot_d005b0::InvokeArgs(const char* a_method, const char* a_format, char* a_arguments)
{
    if (timeline) {
        GASValuecf69d0          result;
        RegisteredMethodd00200* target = nullptr;
        if (registeredMethods) {
            target = FindRegisteredMethod(a_method);
        }
        bool called;
        if (target) {
            called = CallMethodFormatted(a_method, target, &result, a_format, a_arguments);
        } else {
            called = Sprited00200::CallInSprite(timeline, a_method, &result, a_format, a_arguments);
        }
        const char* text = nullptr;
        if (called) {
            // NOTE: original starts from the first place for every call, so a text lasts until the next one
            ResetReturnValues();
            const std::uint32_t index = TakeReturnValue();
            returnValues->strings.data[index] = result.ToString(timeline->GetEnvironment());
            text = returnValues->strings.data[index].GetText();
        }
        return text;
    }
    return nullptr;
}
