// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd35960 DisplayObjectBase::GetWorldMatrix
// Adapted bodies: none
#include "FreeFunction_d35960.h"

// Writes the matrix composed down the parent chain into out.
void DisplayObjectBase::GetWorldMatrix(GMatrix2D* out) const
{
    if (parent) {
        parent->GetWorldMatrix(out);
        PrependMatrix(out, matrix);
        return;
    }
    *out = matrix;
}
