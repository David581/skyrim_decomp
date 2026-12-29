// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaefc0 ReadCoordinates
// CI hash: 0xdaefc0 ?ReadCoordinates@@YAXPEAUEnv_dae9e0@@AEAUBase_dae9e0@@AEAUCoordinatePair_daefc0@@@Z
// 0xdaf2a0 PointSource_daf2a0::Read
// CI hash: 0xdaf2a0 ?Read@PointSource_daf2a0@@QEAAXPEAUEnv_dae9e0@@AEAUCoordinatePair_daefc0@@@Z
// Adapted bodies: Both functions use the paired property reads in Derived_dae9e0 (unmapped/support/FreeFunction_dae9e0.cpp).
#include "FreeFunction_daefc0.h"

// Read a point from a supplied script object.
void ReadCoordinates(Env_dae9e0* env, Base_dae9e0& source, CoordinatePair_daefc0& result)
{
    auto* context = &env->ctxF0;
    Value_dae9e0 values[2];
    source.GetMember(context, context->global00->builtin418, &values[0]);
    source.GetMember(context, context->global00->builtin420, &values[1]);
    result.Set(ToNumber_daefc0(values[0], env), ToNumber_daefc0(values[1], env));
}

// Read this object's point in the supplied environment.
void PointSource_daf2a0::Read(Env_dae9e0* env, CoordinatePair_daefc0& result)
{
    auto* context = &env->ctxF0;
    Value_dae9e0 values[2];
    GetMember(context, context->global00->builtin418, &values[0]);
    GetMember(context, context->global00->builtin420, &values[1]);
    result.Set(ToNumber_daefc0(values[0], env), ToNumber_daefc0(values[1], env));
}
