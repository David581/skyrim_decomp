// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd48120 GFxMovieRoot::GetBackgroundAlpha
// Adapted bodies: none
#include "GFxMovieRoot_d48120.h"

// Returns the background alpha as a fraction of the full byte range.
float GFxMovieRoot::GetBackgroundAlpha() const
{
    return static_cast<float>(backgroundAlpha) / 255.0f;
}
