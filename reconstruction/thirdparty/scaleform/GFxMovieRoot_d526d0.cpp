// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd526d0 GFxMovieRoot::SetSafeRect
// Adapted bodies: none
#include "GFxMovieRoot_d526d0.h"

// Replaces the safe rectangle.
void GFxMovieRoot::SetSafeRect(const GRectF& a_rect)
{
    safeRect.SetRect(a_rect.left, a_rect.top, a_rect.right, a_rect.bottom);
}
