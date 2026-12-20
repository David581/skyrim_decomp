// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd53260 GFxMovieRoot::SetViewScaleMode
// Adapted bodies: none
#include "GFxMovieRoot_d53260.h"

// Stores the view scale mode, then calls slot 25 with the viewport.
void GFxMovieRoot::SetViewScaleMode(std::uint32_t a_scaleMode)
{
    viewScaleMode = a_scaleMode;
    Slot25(viewport);
}
