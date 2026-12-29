// Source exposure: mixed (pinned image and project headers with community, CrashLogger and 2013 map names).
// Code origin: original from the pinned image, using project headers at d662e1e948a1.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xda0ea0 CloneMatrix
// Adapted bodies: none here. Included CollectedPtr::~CollectedPtr follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77 (MIT).
#include "FreeFunction_da0ea0.h"

// Check the receiver type before copying the transform into a new matrix.
void CloneMatrix(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Matrix)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4d4);
        return;
    }

    auto* source = static_cast<GASMatrixObject*>(a_call.thisPtr);
    if (!source) {
        a_call.result->SetUndefined();
        return;
    }

    CollectedPtr<GASMatrixObject> copy(new (a_call.env->stringContext.globalContext->heap) GASMatrixObject(a_call.env));
    copy->SetMatrix_da38b0(a_call.env, source->GetMatrix_da2a90(a_call.env));
    a_call.result->SetAsObject_d0d6d0(copy.get());
}
