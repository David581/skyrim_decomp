// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaf3e0 Functiondaf3e0
// Adapted bodies: RefCountBase_daf3e0::AddRef and Release in the header follow GASRefCountBase of the merged thirdparty/scaleform/GASFnCall_d0c840.h (MIT)
#include "FreeFunction_daf3e0.h"

// The script function that makes a point: it takes the object of the call or a new one and sets x and y from the arguments.
void Functiondaf3e0(const FnCall_daf3e0& a_call)
{
    PointPtr_daf3e0 point;
    if (a_call.thisPtr && a_call.thisPtr->GetObjectType() == ObjectInterface_daf3e0::kObjectTypePoint &&
        !a_call.thisPtr->IsBuiltinPrototype()) {
        point.Share(static_cast<PointObject_daf3e0*>(a_call.thisPtr));
    } else {
        void* block = a_call.env->stringContext.globalContext->heap->Alloc(sizeof(PointObject_daf3e0), 0);
        point.object = block ? ::new (block) PointObject_daf3e0(a_call.env) : nullptr;
    }
    a_call.result->SetAsObject(point.object);

    if (a_call.argCount > 0) {
        Value_daf3e0 values[2];
        values[0] = a_call.Arg(0);
        if (a_call.argCount > 1) {
            values[1] = a_call.Arg(1);
        }
        StringContext_daf3e0* context = &a_call.env->stringContext;
        point.object->SetMember(context, context->globalContext->builtins[GlobalContext_daf3e0::kNameX], values[0]);
        point.object->SetMember(context, context->globalContext->builtins[GlobalContext_daf3e0::kNameY], values[1]);
    }
}
