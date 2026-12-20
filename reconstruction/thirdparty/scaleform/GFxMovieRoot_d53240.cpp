// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd53240 GFxMovieRoot::SetViewAlignment
// Adapted bodies: none
#include "GFxMovieRoot_d53240.h"

// Stores the view alignment, then calls slot 25 with the viewport.
void GFxMovieRoot::SetViewAlignment(std::uint32_t a_alignment)
{
    viewAlignment = a_alignment;
    Slot25(viewport);
}
