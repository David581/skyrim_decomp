// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd33ca0 DisplayObjectBase::GetRootRelativeMatrix
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
#include "DisplayObjectBase_d33ca0.h"

// Writes the matrix composed down the parent chain into out.
void DisplayObjectBase::GetRootRelativeMatrix(GMatrix2D* out) const
{
    if (parent) {
        parent->GetRootRelativeMatrix(out);
        out->Prepend(matrix);
        return;
    }

    GMatrix2D identity;
    identity.SetIdentity();
    out->data[0][0] = identity.data[0][0];
    out->data[0][1] = identity.data[0][1];
    out->data[1][0] = identity.data[1][0];
    out->data[1][1] = identity.data[1][1];
    out->data[2][0] = identity.data[2][0];
    out->data[2][1] = identity.data[2][1];
}
