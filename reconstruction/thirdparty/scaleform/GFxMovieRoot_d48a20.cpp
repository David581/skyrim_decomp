// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd48a20 GFxMovieRoot::GetSafeRect
// Adapted bodies: none
#include "GFxMovieRoot_d48a20.h"

// Returns the safe rectangle by value.
GRectF GFxMovieRoot::GetSafeRect() const
{
    GRectF rect;
    rect.left = safeRect.left;
    rect.top = safeRect.top;
    rect.right = safeRect.right;
    rect.bottom = safeRect.bottom;
    return rect;
}
