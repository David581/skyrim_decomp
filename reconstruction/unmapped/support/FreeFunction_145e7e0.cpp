// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x145e7e0 Function145e7e0
// Adapted bodies: none
#include "FreeFunction_145e7e0.h"
#include <new>

// Allocates a Node145e7e0 and copies the pointed-to pointer into it.
Node145e7e0* Function145e7e0(void* const* src)
{
    void* raw = gAlloc145e7e0(sizeof(Node145e7e0));
    Node145e7e0* node = ::new (raw) Node145e7e0;
    node->unk08 = *src;
    return node;
}
