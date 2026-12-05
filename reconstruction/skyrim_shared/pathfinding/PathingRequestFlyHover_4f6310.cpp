// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// 0x4f6310 PathingRequestFlyHover::Func2
// Adapted bodies: none
#include "PathingRequestFlyHover_4f6310.h"

void PathingRequestFlyHover::Func2(PathingRequestFlyHover* dest)
{
    dest->hoverA = hoverA;
    dest->hoverB = hoverB;
    dest->hoverC = hoverC;
    tail138.CopyTo(&dest->tail138);
    PathingRequest::CopyBase4f5350(dest);
}
