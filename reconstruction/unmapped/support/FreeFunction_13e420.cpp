// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13e420 Function13e420
// Adapted bodies: none
#include "FreeFunction_13e420.h"

// Stores stream into guard and invokes Slot01 on the virtual-base target if non-null.
Guard13e420* Function13e420(Guard13e420* guard, Stream13e420* stream)
{
    guard->stream = stream;
    StreamTarget13e420* target = stream->target;
    if (target) {
        target->Slot01();
    }
    return guard;
}
