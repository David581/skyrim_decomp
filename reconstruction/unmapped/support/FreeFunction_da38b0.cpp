// Source exposure: mixed (pinned image listing, community, symbol and CrashLogger declarations through GASFnCall_d0c840.h).
// Code origin: matrix setters following GASRectangleObject::SetNumbers_da9780 in thirdparty/scaleform/GASRectangleProto_da5ec0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: the property assignments follow GASRectangleObject::SetNumbers_da9780 in this project.
// 0xda38b0 SetMatrix
// CI hash: 0xda38b0 ?SetMatrix@@YAXPEAVGASObject@@PEAVGASEnvironment@@AEBUMatrixDa38b0@@@Z
#include "FreeFunction_da38b0.h"

// Set six script properties from a two-row matrix.
void SetMatrix(GASObject* object, GASEnvironment* a_env, const MatrixDa38b0& matrix)
{
    object->SetConstMember(&a_env->stringContext, Text_1a2b3c8, 1, GASValue(matrix.xx));
    object->SetConstMember(&a_env->stringContext, Text_1a2b3d4, 1, GASValue(matrix.yx));
    object->SetConstMember(&a_env->stringContext, Text_1a31208, 1, GASValue(matrix.xy));
    object->SetConstMember(&a_env->stringContext, Text_1a2b3cc, 1, GASValue(matrix.yy));
    object->SetConstMember(&a_env->stringContext, Text_18498dc, 2, GASValue(matrix.tx));
    object->SetConstMember(&a_env->stringContext, Text_1a3120c, 2, GASValue(matrix.ty));
}
