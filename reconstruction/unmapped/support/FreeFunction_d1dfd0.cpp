// Source exposure: mixed (pinned image listing, merged GASFnCall_d0c840.h with community, symbol and CrashLogger declarations, PopTwo adapted from MovieClipLoaderd85f20.cpp)
// Code origin: original reconstruction from the pinned image, following GASFnCall_d0c840.h with community, symbol and CrashLogger declarations, PopTwo adapted from MovieClipLoaderd85f20.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1dfd0 CastScriptObject
// CI hash: 0xd1dfd0 ?CastScriptObject@@YAXPEAUScriptExecution_d1dfd0@@@Z
#include "FreeFunction_d1dfd0.h"

// Pop two operands, letting the stack handle any change of page.
static inline void PopTwo(PagedStackcf69d0<GASValue>& stack)
{
    // A page starts at its first item. Compare flat addresses on this target
    // so a pop from slot zero or one never forms a pointer before the page
    // in this test. PopItems handles those slots one operand at a time.
    const auto afterPop = reinterpret_cast<std::uintptr_t>(stack.current) - 2 * sizeof(GASValue);
    if (afterPop < reinterpret_cast<std::uintptr_t>(stack.pageStart)) {
        stack.PopItems(2);
    } else {
        stack.current->~GASValue();
        --stack.current;
        stack.current->~GASValue();
        --stack.current;
    }
}

// Push the object on a successful cast, or null on failure.
void CastScriptObject(ScriptExecution_d1dfd0* state)
{
    auto& stack = state->env->stack;
    GASValue* top = stack.current;
    GASValue* next = top > stack.pageStart ? top - 1 : stack.previousTop;
    GASValue result(GASValue::kNull);
    if (next->type == 8 || next->type == 11) {
        auto function = next->ToFunction_d0df40(state->env);
        if (function.function) {
            auto* object = top->ToObjectInterface_d0e5f0(state->env);
            if (object) {
                GASValue prototype;
                auto* context = &state->env->stringContext;
                constexpr auto kPrototype = static_cast<GASGlobalContext::BuiltinIndex>(77);
                if (function.function->GetMember(context, context->GetBuiltin(kPrototype), &prototype)) {
                    auto* base = prototype.ToObject_d0e3b0(state->env);
                    if (object->IsPrototypeOf(state->env, base, true)) {
                        result.SetAsObjectInterface_d0d810(object);
                    }
                }
            }
        }
    }
    PopTwo(state->env->stack);
    state->env->stack.PushCopy(result);
}
