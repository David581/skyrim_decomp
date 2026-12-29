// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdafaa0 Functiondafaa0
// Adapted bodies: none
#include "FreeFunction_dafaa0.h"

// Reads x and y from the argument object and returns them as a point in global coordinates.
void Functiondafaa0(const FnCall_dafaa0& a_call)
{
    Env_dafaa0* const env = a_call.env30;
    if (a_call.argCount38 < 0) {
        return;
    }

    Value_dafaa0 x(0);
    Value_dafaa0 y(0);
    Value_dafaa0 arg(a_call.Arg_d0c7f0(0));
    Object_dafaa0* const object = arg.ToObject_d0e3b0(env);
    if (object) {
        ObjectIface_dafaa0* const iface = &object->iface20;
        iface->GetMember(env, env->context_f0->nameX418, &x);
        iface->GetMember(env, env->context_f0->nameY420, &y);
        const PointF_dafaa0 local(static_cast<float>(x.ToNumber_d0e090(env)),
                                  static_cast<float>(y.ToNumber_d0e090(env)));
        Target_dafaa0* const target = a_call.env30->GetTarget_d27d70();
        const Matrix_dafaa0 matrix = g_identity_20cce50;
        const PointF_dafaa0 global = target->ToGlobal(local, matrix);
        const ObjectPtr_dafaa0 result(a_call.env30->CreateObject_d2c5e0(env->context_f0->proto528,
                                                                        a_call.env30->context_f0->name80, 0, -1));
        SetPoint_daf960(result.Get(), env, PointD_dafaa0(global.x, global.y));
        a_call.result08->SetObject_d0d6d0(result.Get());
    }
}
