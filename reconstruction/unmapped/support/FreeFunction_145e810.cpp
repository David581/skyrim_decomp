// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x145e810 Function145e810
// Adapted bodies: none
#include "FreeFunction_145e810.h"
#include <new>

// Allocates a Node145e810 and copies the pointed-to pointer into it.
Node145e810* Function145e810(void* const* src)
{
    void* raw = gAlloc145e810(sizeof(Node145e810));
    Node145e810* node = ::new (raw) Node145e810;
    node->unk08 = *src;
    return node;
}
