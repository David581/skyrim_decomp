// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55fe40 Obj55fe40::Function55fe40
// Adapted bodies: none.
#include "Obj55fe40.h"

// Passes the position the source's offset names within its block.
void Obj55fe40::Function55fe40(const Source55fe40* source)
{
    Consume55fe40(source->base + source->offset);
}
