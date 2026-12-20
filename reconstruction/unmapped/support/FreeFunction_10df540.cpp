// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x10df540 Function10df540
// Adapted bodies: none
#include "FreeFunction_10df540.h"

// guess: resolves the child pointer and returns its value field when both lookups succeed.
void* Function10df540(const WrapperOwner10df540* owner)
{
    if (!owner->child)
    {
        return nullptr;
    }
    ResolvedNode* resolved = ResolveChild10df540(owner->child);
    if (!resolved)
    {
        return nullptr;
    }
    return resolved->value;
}
