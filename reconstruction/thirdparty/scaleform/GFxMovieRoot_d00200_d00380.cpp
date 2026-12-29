// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; sibling sources named there by the origin check, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd00380 GFxMovieRoot_d00200::Invoke
// Adapted bodies: none
#include "GFxMovieRoot_d00200_d00380.h"

#include <new>

// Calls a method of the movie with a number of values; returns the result as text, or null when the call failed.
// A method that the game has registered comes before one of the movie itself.
const char* GFxMovieRoot_d00200::Invoke(const char* a_method, const GFxValued00200* a_arguments, std::uint32_t a_count)
{
    if (!timeline) {
        return nullptr;
    }
    GASValuecf69d0           result;
    Environmentd85f20* const environment = timeline->GetEnvironment();
    // the last argument goes onto the stack first
    for (std::int32_t i = static_cast<std::int32_t>(a_count) - 1; i >= 0; --i) {
        GASValuecf69d0 argument;
        ToScriptValue(&a_arguments[i], &argument);
        new (environment->stack.Push()) GASValuecf69d0(argument);
    }
    RegisteredMethodd00200* target = nullptr;
    if (registeredMethods) {
        target = FindRegisteredMethod(a_method);
    }
    bool called;
    if (target) {
        called = CallMethod(a_method, target, &result, a_count);
    } else {
        called = Sprited00200::CallInSprite(timeline, a_method, &result, a_count);
    }
    environment->stack.PopItems(a_count);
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
