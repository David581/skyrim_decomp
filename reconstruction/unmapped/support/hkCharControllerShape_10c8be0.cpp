// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x10c8be0 hkCharControllerShape::Unk_12
// Adapted bodies: none
#include "hkCharControllerShape_10c8be0.h"

// Computes min and max bounds from center and expanded half-extents.
void hkCharControllerShape::Unk_12(const Function10c8be0B* b, float extra, Function10c8be0Bounds* out) const
{
    Function10c8be0Vector center;
    center.LoadUnaligned(b->unk30);
    center.Add(unk40);
    Function10c8be0Vector extents;
    extents.SetAll(extra);
    extents.Add(unk30);
    // SSE: lower corner is center minus extents
    _mm_storeu_ps(out->min, _mm_sub_ps(center.quad, extents.quad));
    // SSE: upper corner is center plus extents
    _mm_storeu_ps(out->max, _mm_add_ps(center.quad, extents.quad));
}
