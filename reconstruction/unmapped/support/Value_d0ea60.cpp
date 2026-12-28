// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Recipe reason: The image has no unwind handler for this method.
// 0xd0ea60 Value_d0ea60::Functiond0ea60
// CI hash: 0xd0ea60 ?Functiond0ea60@Value_d0ea60@@QEBA?AUFuncRef_d0ea60@@XZ
// Adapted bodies: none.
// valueType, result: GUESS(low)
#include "Value_d0ea60.h"

// Converts a function-typed value into a retained function reference, or returns an empty reference otherwise.
FuncRef_d0ea60 Value_d0ea60::Functiond0ea60() const
{
    const std::uint8_t valueType = type;
    FuncRef_d0ea60     result;
    if (valueType == kFunctionType) {
        result.Assign(function);
        result.localFrame = nullptr;
        if (localFrame) {
            result.SetLocalFrame(localFrame, (flags & FuncRefFlags_d0ea60::kLocalFlag) != 0u);
        }
        return result;
    }
    result.function = nullptr;
    result.localFrame = nullptr;
    return result;
}
