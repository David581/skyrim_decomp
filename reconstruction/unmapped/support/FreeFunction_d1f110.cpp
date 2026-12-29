// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h and PagedStackcf69d0.h with community, symbol and CrashLogger declarations, GFxMovieRoot_cffee0.h variable lookup signature)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h and PagedStackcf69d0.h with community, symbol and CrashLogger declarations, GFxMovieRoot_cffee0.h variable lookup signature
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1f110 EnumerateScriptKeys
// CI hash: 0xd1f110 ?EnumerateScriptKeys@@YAXPEAUExecution_d1f110@@H@Z
#include "FreeFunction_d1f110.h"

// Leave a null sentinel below the member names, resolving a variable for the older action.
void EnumerateScriptKeys(Execution_d1f110* state, int action)
{
    GASValue operand(*state->env->stack.current);
    state->env->stack.Pop();
    GASValue sentinel;
    sentinel.SetNull();
    state->env->stack.PushCopy(sentinel);
    GASObjectInterface* object;
    if (action == 0x55) {
        object = operand.ToObjectInterface_d0e5f0(state->env);
        if (!object) {
            return;
        }
    } else {
        auto name = operand.ToString(state->env);
        GASValue result;
        if (!GetVariable(state->env, name, &result, state->scope, nullptr, nullptr, 0)) {
            return;
        }
        object = result.ToObjectInterface_d0e5f0(state->env);
        if (!object) {
            return;
        }
    }
    KeyVisitor_d1f110 visitor(state->env, &state->flags);
    object->VisitMembers(&state->env->stringContext, &visitor, 11);
}
