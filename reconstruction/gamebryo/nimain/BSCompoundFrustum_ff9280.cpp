// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// BSCompoundFrustum, RemoveEmptyGroups: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xff9280 BSCompoundFrustum::RemoveEmptyGroups
#include "BSCompoundFrustum_ff9280.h"

// Compacts the operator stream by dropping adjacent empty group-open/group-end pairs.
void BSCompoundFrustum::RemoveEmptyGroups()
{
    int originalFreeOp = freeOp;
    int skipped = 0;
    for (int i = 0; i < freeOp; ++i) {
        while (i < freeOp && freeOp > 0 &&
               (functionOperators[i + skipped].type == BSCompoundFrustumOperatorType::kGroupIntersection ||
                functionOperators[i + skipped].type == BSCompoundFrustumOperatorType::kGroupUnion) &&
               functionOperators[i + skipped + 1].type == BSCompoundFrustumOperatorType::kGroupEnd) {
            freeOp -= 2;
            skipped += 2;
        }
        int src = i + skipped;
        if (src < originalFreeOp) {
            functionOperators[i].type = functionOperators[src].type;
            if (functionOperators[i].type == BSCompoundFrustumOperatorType::kTestIntersects ||
                functionOperators[i].type == BSCompoundFrustumOperatorType::kTestInside) {
                ++i;
                functionOperators[i].type = functionOperators[src + 1].type;
            }
        }
    }
}
