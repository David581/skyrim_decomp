// Source exposure: mixed (the pinned image listing; CrashLogger PDB name for the base cleanup).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xd41380 GFxMovieView::Destroyd41380
// Adapted bodies: none
#include "GFxMovieView_d41380.h"

GFxMovieView* GFxMovieView::Destroyd41380(GFxMovieView* object, unsigned int flags)
{
    object->vftable = g_vftable1a2a6e0;
    GRefCountCleanup(object);
    if ((flags & 1u) != 0u)
    {
        if ((flags & 4u) == 0u)
        {
            g_heapSlot3275ae0->Free(object);
        }
        else
        {
            DeallocateSized(object, sizeof(GFxMovieView));
        }
    }
    return object;
}
