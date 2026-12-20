// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x147f2b0 Function147f2b0
// Adapted bodies: none
#include "FreeFunction_147f2b0.h"
#include <new>

// Allocates a Node147f2b0 and copies the pointed-to pointer into it.
Node147f2b0* Function147f2b0(void* const* src)
{
    void* raw = gAlloc147f2b0(sizeof(Node147f2b0));
    Node147f2b0* node = ::new (raw) Node147f2b0;
    node->unk08 = *src;
    return node;
}
