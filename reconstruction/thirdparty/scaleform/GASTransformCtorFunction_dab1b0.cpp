// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing after PackageClassSetup::Register of the merged thirdparty/scaleform/ScriptClassSetup.h and the class of the merged thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h (both CC0-1.0). No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdab1b0 GeometryClassSetup::Register
// CI hash: 0xdab1b0 ?Register@?$GeometryClassSetup@VGASTransformCtorFunction@@VGASTransformProto@@@@SA?AUFunctionRef@@PEAVGASGlobalContext@@@Z
// Adapted bodies: GeometryClassSetup::Register, from PackageClassSetup::Register of the merged thirdparty/scaleform/ScriptClassSetup.h; GASTransformCtorFunction::GASTransformCtorFunction, from GASMatrixCtorFunction of the merged thirdparty/scaleform/GASMatrixCtorFunction_da35a0.h (both CC0-1.0).
#include "GASTransformCtorFunction_dab1b0.h"

// Puts the class into the geometry package.
template class GeometryClassSetup<GASTransformCtorFunction, GASTransformProto>;
