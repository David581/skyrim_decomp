// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// BSCompoundFrustum, PrependUnionGroupStart: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xff8bb0 BSCompoundFrustum::PrependUnionGroupStart
#include "BSCompoundFrustum_ff8bb0.h"

// Prepends a union-group start operator unless the entire stream is already wrapped in one.
void BSCompoundFrustum::PrependUnionGroupStart()
{
    bool needPrepend = true;
    if (functionOperators[0].type == BSCompoundFrustumOperatorType::kGroupUnion) {
        int depth = 1;
        int index = 1;
        while (depth > 0 && index < freeOp) {
            switch (functionOperators[index].type) {
            case BSCompoundFrustumOperatorType::kGroupIntersection:
            case BSCompoundFrustumOperatorType::kGroupUnion:
                ++depth;
                break;
            case BSCompoundFrustumOperatorType::kGroupEnd:
                --depth;
                break;
            default:
                break;
            }
            ++index;
        }
        if (index == freeOp && depth == 0) {
            needPrepend = false;
        }
    }

    if (needPrepend) {
        if (freeOp + 1 >= static_cast<int>(functionOperators.size)) {
            functionOperators.Resize(static_cast<int>(functionOperators.size) + 10);
        }
        ShiftOperators(1, false);
        functionOperators[0].type = BSCompoundFrustumOperatorType::kGroupUnion;
    } else {
        --freeOp;
    }
}
