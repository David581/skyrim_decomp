// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3baa30 ConditionContext3baa30::Evaluate
// CI hash: 0x3baa30 ?Evaluate@ConditionContext3baa30@@QEBA_NPEBUConditionTest3baa30@@AEAUConditionInputs3baa30@@@Z
// Adapted bodies: none.
#include "ConditionContext3baa30_3baa30.h"

// Conditions that do not apply to this context leave the result true.
bool ConditionContext3baa30::Evaluate(const ConditionTest3baa30* condition, ConditionInputs3baa30& inputs) const
{
    bool result = true;
    switch (condition->function + 0x1000u) {
    case 0x102F:
    case 0x1048:
    case 0x10ED:
    case 0x10F6:
    case 0x10F7:
    case 0x1162:
    case 0x116D:
    case 0x1174:
    case 0x11BF:
    case 0x11E7:
    case 0x1230:
    case 0x12A3:
    case 0x12A8:
    case 0x12D5:
        if (condition->object == 1 || inputs.subject != inputs.target) {
            result = condition->Test(inputs);
        }
        break;
    case 0x1031:
    case 0x109F:
        if (flags) {
            if (flags->first) {
                const auto comparison = condition->flags;
                result = CompareValues4a6eb0(static_cast<CompareOperation4a6eb0>(comparison >> 5), 2.0f, condition->Value());
            } else if (flags->second) {
                const auto comparison = condition->flags;
                result = CompareValues4a6eb0(static_cast<CompareOperation4a6eb0>(comparison >> 5), 4.0f, condition->Value());
            }
        }
        break;
    case 0x1265:
        if (flags && flags->firstMask && !(flags->firstMask & condition->parameter)) {
            result = false;
        }
        break;
    case 0x1266:
        if (flags && flags->secondMask && !(flags->secondMask & condition->parameter)) {
            result = false;
        }
        break;
    case 0x1277:
        if (flags) {
            float value = 0.0f;
            if (flags->enabled && flags->first) {
                value = 1.0f;
            }
            const auto comparison = condition->flags;
            result = CompareValues4a6eb0(static_cast<CompareOperation4a6eb0>(comparison >> 5), value, condition->Value());
        }
        break;
    case 0x12BF:
        if (flags) {
            float value = 0.0f;
            if (flags->enabled && flags->second) {
                value = 1.0f;
            }
            const auto comparison = condition->flags;
            result = CompareValues4a6eb0(static_cast<CompareOperation4a6eb0>(comparison >> 5), value, condition->Value());
        }
        break;
    case 0x127D:
        if (flags) {
            float value = 0.0f;
            if (flags->active && flags->second) {
                value = 1.0f;
            }
            const auto comparison = condition->flags;
            result = CompareValues4a6eb0(static_cast<CompareOperation4a6eb0>(comparison >> 5), value, condition->Value());
        }
        break;
    }
    return result;
}
