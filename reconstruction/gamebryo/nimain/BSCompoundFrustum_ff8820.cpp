// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// BSCompoundFrustum, Append: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xff8820 BSCompoundFrustum::Append
#include "BSCompoundFrustum_ff8820.h"

// Appends another compound frustum's operators and planes, rebasing appended plane indices.
void BSCompoundFrustum::Append(const BSCompoundFrustum* other)
{
    if (freeOp + other->freeOp + 1 >= static_cast<int>(functionOperators.size)) {
        int grow = other->freeOp + 1 > 10 ? other->freeOp + 1 : 10;
        functionOperators.Resize(static_cast<int>(functionOperators.size) + grow);
    }

    if (freePlane + other->freePlane + 1 >= static_cast<int>(planes.size)) {
        int grow = other->freePlane + 1 > 4 ? other->freePlane + 1 : 4;
        planes.Resize(static_cast<int>(planes.size) + grow);
    }

    prethreaded = false;

    for (int i = 0; i < other->freeOp; ++i) {
        functionOperators[freeOp + i].type = other->functionOperators[i].type;
    }

    for (int i = 0; i < other->freePlane; ++i) {
        planes[freePlane + i].CopyFrom(other->planes[i]);
    }

    if (freePlane != 0) {
        for (int i = freeOp; i < freeOp + other->freeOp; ++i) {
            switch (functionOperators[i].type) {
            case BSCompoundFrustumOperatorType::kTestIntersects:
            case BSCompoundFrustumOperatorType::kTestInside:
                functionOperators[i + 1].planeIndex += freePlane;
                ++i;
                break;
            default:
                break;
            }
        }
    }

    freeOp += other->freeOp;
    freePlane += other->freePlane;
}
