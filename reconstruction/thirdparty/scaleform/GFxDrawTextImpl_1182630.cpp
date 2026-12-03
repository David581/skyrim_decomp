// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1182630 GFxDrawTextImpl::GetRect
// CI hash: 0x1182630 ?GetRect@GFxDrawTextImpl@@QEBA?AUGFxRectF@@XZ
// Adapted bodies: none
#include "GFxDrawTextImpl_1182630.h"

// Returns the rectangle of the document view, with each component divided by kViewDivisor.
GFxRectF GFxDrawTextImpl::GetRect() const
{
    const GFxRectF* viewRect = docView->GetViewRect();
    GFxRectF result;
    // Divides all four rectangle components in one packed operation.
    result.v = _mm_div_ps(viewRect->v, kViewDivisor.v);
    return result;
}
