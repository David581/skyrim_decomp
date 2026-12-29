// Source exposure: mixed (pinned image listing, merged FreeFunction_da38b0.h with community, symbol and CrashLogger declarations)
// Code origin: original reconstruction from the pinned image, following FreeFunction_da38b0.h with community, symbol and CrashLogger declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda31a0 ConstructMatrix
// CI hash: 0xda31a0 ?ConstructMatrix@@YAXAEBUMatrixCall_da31a0@@@Z
#include "FreeFunction_da31a0.h"

// Construct or reuse a script matrix and apply the supplied components in argument order.
void ConstructMatrix(const MatrixCall_da31a0& call)
{
    CollectedPtr<MatrixScript_da31a0> matrix;
    if (call.receiver && call.receiver->GetObjectType() == kObjectType_Matrix && !call.receiver->IsSpecial()) {
        matrix.Share(static_cast<MatrixScript_da31a0*>(call.receiver));
    } else {
        matrix.Adopt(new (call.env->stringContext.globalContext->heap) MatrixScript_da31a0(call.env));
    }
    call.result->SetObject(matrix);
    if (call.count > 0) {
        auto* context = &call.env->stringContext;
        const auto& xx = call.Arg(0);
        matrix->SetMember(context, context->CreateConstString(Text_1a2b3c8, 1), xx);
        if (call.count <= 1) {
            return;
        }
        const auto& yx = call.Arg(1);
        matrix->SetMember(context, context->CreateConstString(Text_1a2b3d4, 1), yx);
        if (call.count <= 2) {
            return;
        }
        const auto& xy = call.Arg(2);
        matrix->SetMember(context, context->CreateConstString(Text_1a31208, 1), xy);
        if (call.count <= 3) {
            return;
        }
        const auto& yy = call.Arg(3);
        matrix->SetMember(context, context->CreateConstString(Text_1a2b3cc, 1), yy);
        if (call.count <= 4) {
            return;
        }
        const auto& tx = call.Arg(4);
        matrix->SetMember(context, context->CreateConstString(Text_18498dc, 2), tx);
        if (call.count <= 5) {
            return;
        }
        const auto& ty = call.Arg(5);
        matrix->SetMember(context, context->CreateConstString(Text_1a3120c, 2), ty);
    }
}
