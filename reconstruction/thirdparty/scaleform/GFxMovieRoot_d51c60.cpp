// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd51c60 GFxMovieRoot::SetBackgroundAlpha
// Adapted bodies: none
#include "GFxMovieRoot_d51c60.h"

// Stores the background alpha as a byte scaled from the unit range.
void GFxMovieRoot::SetBackgroundAlpha(float a_alpha)
{
    const std::uint8_t scaled = static_cast<std::uint8_t>(static_cast<std::int32_t>(a_alpha * 255.0f));
    backgroundAlpha = scaled < 0xFFu ? scaled : 0xFFu;
}
