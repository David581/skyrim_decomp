// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing over base classes from merged thirdparty/scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd15e20 ScriptObject_d15e20::ScriptObject_d15e20
// Adapted bodies: none.
#include "FreeFunction_d15e20.h"

// Keeps the arguments and, except for kinds 3 and 4, a handle to the clip whose script made the object.
ScriptObject_d15e20::ScriptObject_d15e20(GASEnvironment* a_env, GRefCountNTSImpl* a_counted, std::int32_t a_value98,
    std::int32_t a_value9C, const Arguments_d15e20* a_arguments, std::int32_t a_kind) :
    GASObject(a_env),
    unk68(nullptr),
    counted(a_counted),
    unk98(a_value98),
    unk9C(a_value9C),
    method(a_env->stringContext.globalContext->GetBuiltin(0)),
    unkC8(false),
    unkC9(false),
    kind(static_cast<std::uint8_t>(a_kind)),
    unkCB(false)
{
    if (a_arguments) {
        Arguments_d15e20& copy = arguments;
        copy.Resize(a_arguments->size);
        for (std::size_t i = 0; i < copy.size; ++i) {
            copy.data[i] = a_arguments->data[i];
        }
    }
    if (a_kind != 3 && a_kind != 4) {
        Target_d15e20* const target = reinterpret_cast<Target_d15e20*>(a_env->sprite);
        targetHandle = target->GetHandle();
        unk68 = target->Slot15();
    }
}
