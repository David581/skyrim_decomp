// Source exposure: mixed (community declarations; CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10aded0 BhkConvexTranslateShape::GetValues
// CI hash: 0x10aded0 ?GetValues@BhkConvexTranslateShape@@QEAAXAEAUConvexTranslateShapeValues_10aded0@@@Z
// Adapted bodies: none
#include "BhkConvexTranslateShape_10aded0.h"

// Adds the child shape and the translation to the values of the convex shape.
void BhkConvexTranslateShape::GetValues(ConvexTranslateShapeValues_10aded0& a_out)
{
    sub_140DDD770(&a_out);
    a_out.childShape = GetShape() ? GetShape()->childShape : nullptr;
    CopyVector(a_out.translation, GetShape() ? GetShape()->translation : g_vector19ba670);
}
