// Source exposure: mixed (local pinned-image analysis and published declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSCompoundFrustum, CopyForPortal, RemoveEmptyGroups: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xff8e30 BSCompoundFrustum::CopyForPortal
// CI hash: 0xff8e30 ?CopyForPortal@BSCompoundFrustum@@QEAAXPEBV1@PEAUBSPortal@@@Z
#include "BSCompoundFrustum_ff8e30.h"

inline void BSCompoundFrustum::RemoveEmptyGroups()
{
    const int originalFreeOp = freeOp;
    int skipped = 0;
    for (int i = 0; i < freeOp; ++i) {
        while (i < freeOp && freeOp > 0 &&
               (functionOperators[i + skipped].type == BSCompoundFrustumOperatorType::kGroupIntersection ||
                functionOperators[i + skipped].type == BSCompoundFrustumOperatorType::kGroupUnion) &&
               functionOperators[i + skipped + 1].type == BSCompoundFrustumOperatorType::kGroupEnd) {
            freeOp -= 2;
            skipped += 2;
        }
        const int src = i + skipped;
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

// Copies a compound frustum for traversal through a portal, disabling fully enclosing plane sets.
void BSCompoundFrustum::CopyForPortal(const BSCompoundFrustum* a_source, BSPortal* a_portal)
{
    const int srcFreeOp = a_source->freeOp;
    functionOperators.Resize(srcFreeOp);
    planes.Resize(a_source->freePlane);

    for (int i = 0; i < srcFreeOp; ++i) {
        const BSCompoundFrustumOperatorType opType = a_source->functionOperators[i].type;
        switch (opType) {
        case BSCompoundFrustumOperatorType::kTestIntersects:
        case BSCompoundFrustumOperatorType::kTestInside: {
            const bool inside = a_portal->InsidePlanes(
                a_source->planes[a_source->functionOperators[i + 1].planeIndex]);
            functionOperators[i].type = a_source->functionOperators[i].type;
            ++freeOp;
            functionOperators[i + 1].planeIndex = freePlane;
            ++freeOp;
            const std::uint32_t planeIdx = a_source->functionOperators[i + 1].planeIndex;
            planes[planeIdx].CopyFrom(a_source->planes[planeIdx]);
            ++freePlane;
            if (inside) {
                const unsigned int edgeMask =
                    (a_portal->edgeFlags[3] == 0 ? 8u : 0u) |
                    (a_portal->edgeFlags[2] == 0 ? 4u : 0u) |
                    (a_portal->edgeFlags[1] == 0 ? 2u : 0u) |
                    (a_portal->edgeFlags[0] == 0 ? 1u : 0u);
                if (edgeMask == 0xFu) {
                    planes[a_source->functionOperators[i + 1].planeIndex].activePlanes = 0;
                }
            }
            ++i;
            break;
        }
        default:
            functionOperators[i].type = opType;
            ++freeOp;
            break;
        }
    }

    freeOp = srcFreeOp;
    RemoveEmptyGroups();
}
