// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe4df10 Scaleform::Render::Text::DocView::GetViewRect
// Adapted bodies: none
#include "FreeFunction_e4df10.h"

// Refreshes the layout when its dirty bits are set, then returns the view rectangle.
ViewRect* DocView::GetViewRect()
{
    if ((layoutFlags1C8 & 3) != 0) {
        Functione4b740(this);
        layoutFlags1C8 &= 0xFC;
    }
    return &viewRect158;
}
