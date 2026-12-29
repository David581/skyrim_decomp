// Source exposure: mixed (pinned image listing, community, symbol and CrashLogger declarations through GASFnCall_d0c840.h).
// Code origin: matrix setters following GASRectangleObject::SetNumbers_da9780 in thirdparty/scaleform/GASRectangleProto_da5ec0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: the property assignments follow GASRectangleObject::SetNumbers_da9780 in this project.
// 0xda3b80 SetMatrixTwips
// CI hash: 0xda3b80 ?SetMatrixTwips@@YAXPEAVGASObject@@PEAVGASStringContext@@AEBUMatrixDa38b0@@@Z
#include "FreeFunction_da3b80.h"

// Set six script properties from a two-row matrix, converting both translations to pixels.
void SetMatrixTwips(GASObject* object, GASStringContext* a_context, const MatrixDa38b0& matrix)
{
    constexpr double kTwipsPerPixel = 20.0;
    object->SetConstMember(a_context, Text_1a2b3c8, 1, GASValue(matrix.xx));
    object->SetConstMember(a_context, Text_1a2b3d4, 1, GASValue(matrix.yx));
    object->SetConstMember(a_context, Text_1a31208, 1, GASValue(matrix.xy));
    object->SetConstMember(a_context, Text_1a2b3cc, 1, GASValue(matrix.yy));
    object->SetConstMember(a_context, Text_18498dc, 2, GASValue(matrix.tx / kTwipsPerPixel));
    object->SetConstMember(a_context, Text_1a3120c, 2, GASValue(matrix.ty / kTwipsPerPixel));
}
