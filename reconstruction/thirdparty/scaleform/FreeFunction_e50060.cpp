// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe50060 Scaleform::Render::Text::DocView::SetVScrollOffset
// Adapted bodies: none
#include "FreeFunction_e50060.h"

namespace Scaleform {
namespace Render {
namespace Text {

// Clamps the requested offset to the scrollable range and applies it when it changed.
bool DocView::SetVScrollOffset(std::uint32_t offset)
{
    std::uint32_t maxOffset = GetMaxVScrollOffsete4db20();
    if (offset > maxOffset) {
        offset = maxOffset;
    }
    if (vscroll != offset) {
        SetScrollOffsete33f20(&scroll, offset);
        if (pHandler) {
            pHandler->OnVScroll(this, offset);
        }
        return true;
    }
    return false;
}

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
