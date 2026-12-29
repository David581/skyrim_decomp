// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xcf4800 GFxMovieRoot::CreateObject
// Adapted bodies: none
// Min: GUESS(low)
#include "GFxMovieRoot_cf4800.h"

#include <new>
#include <string.h>

// The smaller of two values.
template <class T>
inline const T& Min(const T& a_first, const T& a_second)
{
    return a_second < a_first ? a_second : a_first;
}

// Makes a script object and hands it to the game. The name can have packages before it, as in "a.b.Name";
// each package is looked up in the one before, from the global object on. Without a name the object is a plain one.
void GFxMovieRoot::CreateObject(GFxValue* a_result, const char* a_className, const GFxValue* a_args, std::uint32_t a_argCount)
{
    GASEnvironment* const env = timeline->GetEnvironment();
    CollectedPtr<GASObject> object;
    if (a_className) {
        // The arguments go on the stack in reverse order.
        if (a_argCount) {
            for (std::int32_t i = static_cast<std::int32_t>(a_argCount) - 1; i > -1; --i) {
                GASValue value;
                GFxValueToASValue(a_args[i], &value);
                env->stack.PushCopy(value);
            }
        }

        if (strchr(a_className, '.')) {
            CollectedPtr<GASObject> package;
            package.Share(env->stringContext.globalContext->globalObject);
            const char* next = a_className;
            while (next) {
                next = strchr(a_className, '.');
                if (next) {
                    const char* const dot = next++;
                    char name[0x100];
                    const std::size_t size = Min<std::size_t>(dot - a_className + 1, sizeof(name));
                    memcpy(name, a_className, size - 1);
                    name[size - 1] = 0;
                    a_className = next;

                    GASValue                member;
                    CollectedPtr<GASObject> inner;
                    const ASConstString     memberName(env->stringContext.CreateString(name));
                    if (!package->GetMember(&env->stringContext, memberName, &member)) {
                        a_result->SetUndefined();
                        // BUG: the arguments stay on the stack.
                        return;
                    }
                    // BUG: a member that is no object leaves no package to look the next part up in.
                    inner.Share(member.ToObject_d0e3b0(nullptr));
                    package.Assign(inner);
                }
            }
            object.Adopt(env->NewObject_d2c5e0(package.get(), env->stringContext.CreateString(a_className), a_argCount));
        } else {
            object.Adopt(env->NewObject_d2c5e0(env->stringContext.globalContext->globalObject.get(), env->stringContext.CreateString(a_className), a_argCount));
        }

        if (object.get()) {
            ASValueToGFxValue(env, GASValue(object.get()), a_result);
        } else {
            a_result->SetUndefined();
        }
        env->stack.PopItems(a_argCount);
    } else {
        GASGlobalContext* const context = env->stringContext.globalContext;
        object.Adopt(env->NewObject_d2c5e0(context->globalObject.get(), context->GetBuiltin(GASGlobalContext::kObjectName)));
        ASValueToGFxValue(env, GASValue(object.get()), a_result);
    }
}
