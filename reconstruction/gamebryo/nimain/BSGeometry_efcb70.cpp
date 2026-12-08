// Source exposure: mixed (CrashLogger PDB names, community declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xefcb70 BSGeometry::PostLinkObject
// Adapted bodies: none
#include "BSGeometry_efcb70.h"

void BSGeometry::PostLinkObject(NiStream& stream)
{
    BasePostLinkObject(stream);
    GeometryProperty* shader = shadeProperty;
    if (shader && shader->controllers) {
        flags |= kHasPropertyController;
    }
    if (blendProperty && blendProperty->controllers) {
        flags |= kHasPropertyController;
    }
    if (shader) {
        shader->AttachTo(this);
    }
}
