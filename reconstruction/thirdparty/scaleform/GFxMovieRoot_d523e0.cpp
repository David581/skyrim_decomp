// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd523e0 GFxMovieRoot::SetMouseCursorCount
// Adapted bodies: none
#include "GFxMovieRoot_d523e0.h"

// Stores the mouse cursor count, clamped to four.
void GFxMovieRoot::SetMouseCursorCount(std::uint32_t a_count)
{
    mouseCursorCount = a_count <= 4 ? a_count : 4;
}
