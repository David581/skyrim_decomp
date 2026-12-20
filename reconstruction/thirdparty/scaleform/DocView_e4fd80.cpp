// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe4fd80 DocView::SetHScrollOffset
// Adapted bodies: none
#include "DocView_e4fd80.h"

// Sets the horizontal scroll offset, clamping it to the maximum range.
bool DocView::SetHScrollOffset(std::uint32_t offset)
{
    if (flags & 0x3) {
        UpdateFormat();
        flags &= static_cast<std::uint8_t>(~0x3);
    }

    const std::uint32_t maxScroll = GetMaxHScroll();
    if (offset > maxScroll) {
        offset = maxScroll;
    }

    if (lineBuffer.hscrollOffset != offset) {
        lineBuffer.SetHScrollOffset(offset);
        if (listener) {
            listener->Slot02(this, offset);
        }
        return true;
    }

    return false;
}
