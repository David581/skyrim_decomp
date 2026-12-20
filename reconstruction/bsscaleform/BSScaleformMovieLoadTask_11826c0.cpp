// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11826c0 BSScaleformMovieLoadTask_11826c0::Function11826c0
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_11826c0.h"

// Returns a pointer to the member at offset 0x10 of the entry referenced by slot, or null if absent.
Value11826c0* BSScaleformMovieLoadTask_11826c0::Function11826c0() const
{
    Entry11826c0* entry = slot->entry;
    return entry ? &entry->value : nullptr;
}
