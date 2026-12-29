// Source exposure: mixed (pinned image listing, merged GASMatrixProto_da0ea0.h and GASPointProto_dad2b0.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following GASMatrixProto_da0ea0.h and GASPointProto_dad2b0.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TransformDelta, ReadPoint, WritePoint, point, context, values, call, object, matrix, input, output, result, x, MultiplyValue, value, env, other: GUESS(low)
// GASFnCall, GASMatrixObject, kObjectType_Matrix, g_className_1a2d4d4, GASPointObject, kObjectType_Point, CollectedPtr, GASValue, GASObject, GASStringContext, GASEnvironment, CheckThisPtr_d0c840, ThisPtrError_d0dd80, Arg, ToObject_d0e3b0, GetObjectType, GetMatrix_da2a90, Multiply, Add_d0c350, SetAsObject_d0d6d0: from thirdparty/scaleform/GASMatrixProto_da0ea0.h and GASPointProto_dad2b0.h and their includes, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASMatrixProto_da0ea0.h"
#include "../../thirdparty/scaleform/GASPointProto_dad2b0.h"

void ReadPoint(GASObject* point, GASStringContext* context, GASValue* values);  // callee at 0xdaf380
void WritePoint(GASPointObject* point, GASStringContext* context, const GASValue* values);  // callee at 0xdafa20
void MultiplyValue(GASValue* value, GASEnvironment* env, const GASValue& other);  // callee at 0xda3540

void TransformDelta(const GASFnCall& call);
