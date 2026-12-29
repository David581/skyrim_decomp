// Source exposure: mixed (pinned image listing, merged GASMathCtorFunction_db7eb0.h and its CommonLibSSE-NG and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASMathCtorFunction_db7eb0.h and its CommonLibSSE-NG and CrashLogger declarations
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb7490 GASMathCtorFunction::GASMathCtorFunction
// CI hash: 0xdb7490 ??0GASMathCtorFunction@@QEAA@PEAVGASStringContext@@@Z
#include "GASMathCtorFunction_db7490.h"

// Intern the property name before handing the numeric value to the script object.
template <std::size_t length>
static inline void SetMathConstant(GASObjectInterface* object, GASStringContext* a_context, const char (&name)[length], const GASValue& value)
{
    object->SetMember0A(a_context, a_context->globalContext->stringManager->Intern(name), value);
}

// Install the mathematical constants and methods on the script constructor.
GASMathCtorFunction::GASMathCtorFunction(GASStringContext* a_context) :
    GASCFunctionObject(a_context, &MathCallback_db7e80)
{
    SetMathConstant(this, a_context, Name_1a345c8, GASValue(kEuler));
    SetMathConstant(this, a_context, Name_1a345cc, GASValue(kLn2));
    SetMathConstant(this, a_context, Name_1a345d0, GASValue(kLog2E));
    SetMathConstant(this, a_context, Name_1a345d8, GASValue(kLn10));
    SetMathConstant(this, a_context, Name_1a345e0, GASValue(kLog10E));
    SetMathConstant(this, a_context, Name_1a345e8, GASValue(kPi));
    SetMathConstant(this, a_context, Name_1a345f0, GASValue(kSqrtHalf));
    SetMathConstant(this, a_context, Name_1a345f8, GASValue(kSqrt2));
    AddConstMembersd1d920(this, a_context, MathFunctions_1a34050, MemberFlags::kConstant);
}
