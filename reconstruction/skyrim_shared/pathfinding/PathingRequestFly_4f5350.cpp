// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4f5350 PathingRequestFly::CopyInto
// Adapted bodies: none
#include "PathingRequestFly_4f5350.h"

void PathingRequestFly::CopyInto(PathingRequest* target) const
{
    PathingRequestFly* other = static_cast<PathingRequestFly*>(target);
    other->field100 = field100;
    other->field108 = field108;
    other->field110 = field110;
    other->field114 = field114;
    other->field118 = field118;
    other->field11C = field11C;
    other->field120 = field120;
    PathingRequest::CopyInto(target);
}
