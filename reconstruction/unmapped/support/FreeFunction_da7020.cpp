// Source exposure: mixed (community headers and names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; script declarations are the included ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda7020 Functionda7020
// Adapted bodies: none.
#include "FreeFunction_da7020.h"

// Script native of the Rectangle class: moves the place of the rectangle by the first argument in x and the second in y.
void Functionda7020(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Rectangle)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4e8);
        return;
    }

    GASValue dx;
    GASValue dy;
    if (a_call.argCount > 0) {
        dx = a_call.Arg(0);
        if (a_call.argCount > 1) {
            dy = a_call.Arg(1);
        }
    }

    GASRectangleObject* rectangle = static_cast<GASRectangleObject*>(a_call.thisPtr);
    GASValue values[4];
    rectangle->GetValues_da8f10(&a_call.env->stringContext, values);
    values[0] = GASValue(values[0].ToNumber_d0e090(a_call.env) + dx.ToNumber_d0e090(a_call.env));
    values[1] = GASValue(values[1].ToNumber_d0e090(a_call.env) + dy.ToNumber_d0e090(a_call.env));
    rectangle->SetValues_da9970(&a_call.env->stringContext, values);
}
