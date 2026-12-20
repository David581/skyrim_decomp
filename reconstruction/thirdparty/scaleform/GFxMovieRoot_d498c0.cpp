// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd498c0 GFxMovieRoot::GetVisibleFrameRect
// Adapted bodies: none
#include "GFxMovieRoot_d498c0.h"

// Returns the visible frame rect divided by the twips-to-pixels factor (factor guessed).
GRectF GFxMovieRoot::GetVisibleFrameRect() const
{
    constexpr float kTwipsPerPixel = 20.0f;
    GRectF r;
    r.left = visibleFrameRect.left / kTwipsPerPixel;
    r.top = visibleFrameRect.top / kTwipsPerPixel;
    r.right = visibleFrameRect.right / kTwipsPerPixel;
    r.bottom = visibleFrameRect.bottom / kTwipsPerPixel;
    return r;
}
