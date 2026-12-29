// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing after PackageClassSetup::Register of the merged thirdparty/scaleform/ScriptClassSetup.h and the class of the merged thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h (both CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASColorTransformCtorFunction: GUESS(medium) STANDIN; named after the script class whose prototype object the image makes with it, in the way of GASStageCtorFunction, which the CrashLogger PDB names
// GeometryClassSetup, GeometryClassSetup::Register, Constructor, Prototype, kType: GUESS(low) STANDIN; a template of its own because PackageClassSetup reads the class number from the prototype class, and the merged GASColorTransformProto, GASRectangleProto and GASTransformProto have none
// Functionda56e0: GUESS(low); the merged unmapped/support/FreeFunction_da56e0.h declares it with the call record as parameter, and the merged GASCFunctionObject takes a function without one
// a_globalContext, a_context, context, constructor, prototype: GUESS(low)
// GASColorTransformProto, GASGlobalContext::geometryPackage: from the included headers, labelled there
// Adapted bodies: GeometryClassSetup::Register, from PackageClassSetup::Register of the merged thirdparty/scaleform/ScriptClassSetup.h; GASColorTransformCtorFunction::GASColorTransformCtorFunction, from GASMatrixCtorFunction of the merged thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h (both CC0-1.0).
#pragma once

#include "GASColorTransformProto_da4830.h"
#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xda56e0).
void Functionda56e0();

// The constructor function of ColorTransform.
class GASColorTransformCtorFunction : public GASCFunctionObject
{
public:
    static constexpr int kType = GASGlobalContext::kColorTransformName;

    // Makes the function object around the native function.
    explicit GASColorTransformCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functionda56e0)
    {
    }
    ~GASColorTransformCtorFunction() override;
};
static_assert(sizeof(GASColorTransformCtorFunction) == 0x70, "GASColorTransformCtorFunction size");

// Puts one built-in class into the geometry package of the global context.
template <class Constructor, class Prototype>
class GeometryClassSetup
{
public:
    static FunctionRef Register(GASGlobalContext* a_globalContext);
};

// Makes the constructor function and the prototype object of a built-in class and names the class in the package.
template <class Constructor, class Prototype>
FunctionRef GeometryClassSetup<Constructor, Prototype>::Register(GASGlobalContext* a_globalContext)
{
    GASStringContext context(a_globalContext, 8);
    FunctionRef constructor(MakeConstructor<Constructor>(a_globalContext, &context));
    ScriptPtr<GASObject> prototype(
        new (a_globalContext->heap) Prototype(&context, a_globalContext->FindPrototyped27de0(GASGlobalContext::kObjectType), constructor));
    a_globalContext->SetPrototype(Constructor::kType, prototype);
    a_globalContext->geometryPackage->SetMember0A(&context, a_globalContext->builtins[Constructor::kType], GASValue(constructor));
    return constructor;
}
