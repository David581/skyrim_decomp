// Source exposure: mixed (pinned image listing, merged FreeFunction_da38b0.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following FreeFunction_da38b0.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadMatrixNumbers, object, result, env, value, context: GUESS(low)
// GMatrix2D, GMatrix2D::SetIdentity, GMatrix2D::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadComponent, name, length: GUESS(low)
// GASObjectInterface, GASObject, GASStringContext, GASValue, GASEnvironment, CreateConstString, GetMember, stringContext, ToNumber_d0e090, Text_1a2b3c8, Text_1a2b3d4, Text_1a31208, Text_1a2b3cc, Text_18498dc, Text_1a3120c: from FreeFunction_da38b0.h and its includes, labelled there
#pragma once

#include "FreeFunction_da38b0.h"
#include "../../thirdparty/scaleform/GMatrix2D.h"

GMatrix2D* ReadMatrixNumbers(GASObject& object, GMatrix2D* result, GASEnvironment* env);
