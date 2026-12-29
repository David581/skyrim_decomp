// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing after PackageClassSetup::Register of the merged thirdparty/scaleform/ScriptClassSetup.h and the class of the merged thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h (both CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASRectangleCtorFunction, kType: GUESS(medium) STANDIN; named after the script class whose prototype object the image makes with it, in the way of GASStageCtorFunction, which the CrashLogger PDB names
// Functionda9060: GUESS(low); declared without a parameter, as the merged GASCFunctionObject takes it
// a_context: GUESS(low)
// GeometryClassSetup, GASCFunctionObject, GASRectangleProto: from the included headers, labelled there
// Adapted bodies: GeometryClassSetup::Register, from PackageClassSetup::Register of the merged thirdparty/scaleform/ScriptClassSetup.h; GASRectangleCtorFunction::GASRectangleCtorFunction, from GASMatrixCtorFunction of the merged thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h (both CC0-1.0).
#pragma once

#include "GASColorTransformCtorFunction_da58b0.h"
#include "GASRectangleProto_da7f30.h"

// The function that script code calls to make an object of the class; not defined here (0xda9060).
void Functionda9060();

// The constructor function of Rectangle.
class GASRectangleCtorFunction : public GASCFunctionObject
{
public:
    static constexpr int kType = GASGlobalContext::kRectangleName;

    // Makes the function object around the native function.
    explicit GASRectangleCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functionda9060)
    {
    }
    ~GASRectangleCtorFunction() override;
};
static_assert(sizeof(GASRectangleCtorFunction) == 0x70, "GASRectangleCtorFunction size");
