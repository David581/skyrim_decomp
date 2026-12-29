// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the project's inlined native function constructor.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd16080 GASCFunctionObject::GASCFunctionObject
// Adapted bodies: GASCFunctionObject constructor from GASCFunctionObject_d16170 in thirdparty/scaleform/GASFunctionCtorFunction.h (17cf439e90, CC0-1.0).
#include "GASCFunctionObject_d16080.h"

// Store the native callback and attach the Function prototype from the script context.
GASCFunctionObject::GASCFunctionObject(GASStringContext* a_context, void (*a_function)()) :
    GASObject(a_context),
    unk68(reinterpret_cast<std::uintptr_t>(a_function))
{
    GASObjectInterface::Set__proto__(a_context, a_context->globalContext->FindPrototyped27de0(kFunctionPrototype));
}
