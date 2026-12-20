// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1281e90 Holder1281e90::~Holder1281e90
// Adapted bodies: none
#include "FreeFunction_1281e90.h"

// Releases the inner member of the held object when non-null.
Holder1281e90::~Holder1281e90()
{
    if (ptr != nullptr)
    {
        Release1281e90(&ptr->inner);
    }
}
