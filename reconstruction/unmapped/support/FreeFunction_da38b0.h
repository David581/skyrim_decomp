// Source exposure: mixed (pinned image listing, community, symbol and CrashLogger declarations through GASFnCall_d0c840.h).
// Code origin: matrix setters following GASRectangleObject::SetNumbers_da9780 in thirdparty/scaleform/GASRectangleProto_da5ec0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Text_1a2b3c8, Text_1a2b3d4, Text_1a31208, Text_1a2b3cc, Text_18498dc, Text_1a3120c: GUESS(low); names of the script members, identified by their data addresses
// MatrixDa38b0, xx, xy, tx, yx, yy, ty, SetMatrix, object, matrix, a_env: GUESS(low) STANDIN
// GASEnvironment, GASValue, GASObject, SetConstMember, stringContext: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

struct MatrixDa38b0
{
    float xx, xy, tx;
    float yx, yy, ty;
};

extern const char Text_1a2b3c8[];  // data at 0x1a2b3c8
extern const char Text_1a2b3d4[];  // data at 0x1a2b3d4
extern const char Text_1a31208[];  // data at 0x1a31208
extern const char Text_1a2b3cc[];  // data at 0x1a2b3cc
extern const char Text_18498dc[];  // data at 0x18498dc
extern const char Text_1a3120c[];  // data at 0x1a3120c

void SetMatrix(GASObject* object, GASEnvironment* a_env, const MatrixDa38b0& matrix);
