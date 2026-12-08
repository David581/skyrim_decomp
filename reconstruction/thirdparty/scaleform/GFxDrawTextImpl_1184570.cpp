// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1184570 GFxDrawTextImpl::SetRect
// CI hash: 0x1184570 ?SetRect@GFxDrawTextImpl@@QEAAXPEBM@Z
// Adapted bodies: none
#include "GFxDrawTextImpl_1184570.h"

// Scales the four floats at a_rect componentwise by g_rectScale and passes the
// scaled copy to the target with a count of one.
void GFxDrawTextImpl::SetRect(const float* a_rect)
{
    alignas(16) float scaled[4];
    // packed single-precision multiply of the four floats
    _mm_storeu_ps(scaled, _mm_mul_ps(_mm_loadu_ps(a_rect), g_rectScale));
    target->UpdateRect(scaled, 1);
}
