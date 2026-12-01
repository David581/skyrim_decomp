// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// BSCompoundFrustum, CopyTo: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xff74e0 BSCompoundFrustum::CopyTo
#include "BSCompoundFrustum_ff74e0.h"

// Deep-copies all frustum planes, operators, and state into the destination compound frustum.
void BSCompoundFrustum::CopyTo(BSCompoundFrustum* dest) const
{
    dest->freeOp = freeOp;
    dest->freePlane = freePlane;
    dest->firstOp = firstOp;
    dest->viewPosition.x = viewPosition.x;
    dest->viewPosition.y = viewPosition.y;
    dest->viewPosition.z = viewPosition.z;
    dest->viewFrustum = viewFrustum;
    dest->prethreaded = prethreaded;

    dest->functionOperators.Resize(functionOperators.size);
    for (std::uint32_t i = 0; i < functionOperators.size; ++i) {
        dest->functionOperators[i].type = functionOperators[i].type;
        dest->functionOperators[i].onPass = functionOperators[i].onPass;
        dest->functionOperators[i].onFail = functionOperators[i].onFail;
    }

    dest->planes.Resize(planes.size);
    for (std::uint32_t i = 0; i < planes.size; ++i) {
        dest->planes[i].CopyFrom(planes[i]);
    }
}
