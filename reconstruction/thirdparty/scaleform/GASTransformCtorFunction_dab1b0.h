// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing after PackageClassSetup::Register of the merged thirdparty/scaleform/ScriptClassSetup.h and the class of the merged thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h (both CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASTransformCtorFunction, kType: GUESS(medium) STANDIN; named after the script class whose prototype object the image makes with it, in the way of GASStageCtorFunction, which the CrashLogger PDB names
// Functiondab070: GUESS(low); the merged unmapped/support/BitmapObject_dab070.h declares it as ConstructBitmap_dab070 with the call record as parameter, and the merged GASCFunctionObject takes a function without one
// a_context: GUESS(low)
// GeometryClassSetup, GASCFunctionObject, GASTransformProto: from the included headers, labelled there
// Adapted bodies: GeometryClassSetup::Register, from PackageClassSetup::Register of the merged thirdparty/scaleform/ScriptClassSetup.h; GASTransformCtorFunction::GASTransformCtorFunction, from GASMatrixCtorFunction of the merged thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h (both CC0-1.0).
#pragma once

#include "GASColorTransformCtorFunction_da58b0.h"
#include "GASTransformProto_daa390.h"

// The function that script code calls to make an object of the class; not defined here (0xdab070).
void Functiondab070();

// The constructor function of Transform.
class GASTransformCtorFunction : public GASCFunctionObject
{
public:
    static constexpr int kType = GASGlobalContext::kTransformName;

    // Makes the function object around the native function.
    explicit GASTransformCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondab070)
    {
    }
    ~GASTransformCtorFunction() override;
};
static_assert(sizeof(GASTransformCtorFunction) == 0x70, "GASTransformCtorFunction size");
