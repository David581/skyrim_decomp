// Source exposure: mixed (the pinned image listing; the included headers, which name their own sources).
// Code origin: original reconstruction from the pinned image listing, except the holder's release and share, which follow CollectedPtr of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda9060 Functionda9060
// Adapted bodies: RectanglePtr_da9060::~RectanglePtr_da9060 and RectanglePtr_da9060::Share, from CollectedPtr in thirdparty/scaleform/GASFnCall_d0c840.h (MIT, shaped there like GPtr of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77)
#include "FreeFunction_da9060.h"

// Script constructor of a rectangle: fills the object it is called on, or a new one, from up to four arguments.
void Functionda9060(const GASFnCall& a_call)
{
    RectanglePtr_da9060 rectangle;
    if (a_call.thisPtr && a_call.thisPtr->GetObjectType() == kObjectType_Rectangle &&
        !reinterpret_cast<const InterfaceView_da9060*>(a_call.thisPtr)->IsBuiltinPrototype()) {
        rectangle.Share(static_cast<GASRectangleObject*>(a_call.thisPtr));
    } else {
        rectangle.Adopt(new (a_call.env->stringContext.globalContext->heap) RectangleObject_da9060(a_call.env));
    }

    a_call.result->SetAsObject_d0d6d0(rectangle.object);
    if (a_call.argCount > 0) {
        GASValue values[4];
        values[0] = a_call.Arg(0);
        if (a_call.argCount > 1) {
            values[1] = a_call.Arg(1);
            if (a_call.argCount > 2) {
                values[2] = a_call.Arg(2);
                if (a_call.argCount > 3) {
                    values[3] = a_call.Arg(3);
                }
            }
        }
        rectangle.object->SetValues_da9970(&a_call.env->stringContext, values);
    }
}
