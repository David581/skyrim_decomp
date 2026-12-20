// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x145e840 Function145e840
// Adapted bodies: none
#include "FreeFunction_145e840.h"
#include <new>

// Allocates a Node145e840 and copies the pointed-to pointer into it.
Node145e840* Function145e840(void* const* src)
{
    void* raw = gAlloc145e840(sizeof(Node145e840));
    Node145e840* node = ::new (raw) Node145e840;
    node->unk08 = *src;
    return node;
}
