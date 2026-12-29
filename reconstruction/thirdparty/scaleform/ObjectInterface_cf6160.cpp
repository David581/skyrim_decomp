// Source exposure: mixed (community declarations and CrashLogger PDB names; sibling sources named in the included header by the origin check, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcf6160 ObjectInterface_cf6160::Invoke
// Adapted bodies: none
#include "ObjectInterface_cf6160.h"

#include <new>

// Calls a method of an object with a number of values. False when the object is gone, does not have the method or the call fails.
bool ObjectInterface_cf6160::Invoke(void* a_data, GFxValued00200* a_result, const char* a_name, const GFxValued00200* a_arguments, std::uint32_t a_count, bool a_isDisplayObject)
{
    ScriptObjectcf6160* object = static_cast<ScriptObjectcf6160*>(a_data);
    if (a_isDisplayObject) {
        object = ResolveCharacter(object, movieRoot);
        if (!object) {
            return false;
        }
    }
    Environmentd85f20* const environment = movieRoot->timeline->GetEnvironment();
    GASValuecf69d0           function;
    GASValuecf69d0           result;
    const bool               found = object->GetMember(&environment->globalContext, CreateString(environment, a_name), &function);
    if (!found) {
        return false;
    }
    GASValuecf69d0 argument;
    // the last argument goes onto the stack first
    for (std::int32_t i = static_cast<std::int32_t>(a_count) - 1; i > -1; --i) {
        movieRoot->ToScriptValue(&a_arguments[i], &argument);
        new (environment->stack.Push()) GASValuecf69d0(argument);
    }
    const bool called = CallFunction(function, &result, object, environment, a_count, environment->stack.TopIndex(), nullptr);
    environment->stack.PopItems(a_count);
    if (a_result) {
        movieRoot->FromScriptValue(environment, result, a_result);
    }
    return called;
}
