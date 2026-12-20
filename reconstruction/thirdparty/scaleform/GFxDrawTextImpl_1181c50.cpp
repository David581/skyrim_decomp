// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1181c50 GFxDrawTextImpl::GetAlignment
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxDrawTextImpl_1181c50.h"

// Reads the text paragraph alignment and maps it to the draw-text alignment enum.
std::uint32_t GFxDrawTextImpl::GetAlignment() const
{
    Scaleform::Render::Text::ParagraphFormat paraFmt;
    docView->styledText->GetTextAndParagraphFormat(nullptr, &paraFmt, 0, ~static_cast<std::size_t>(0));

    if ((paraFmt.presentMask & 1u) != 0) {
        switch (static_cast<std::int32_t>((paraFmt.presentMask >> 9) & 3u)) {
        case 1:
            return 1;
        case 2:
            return 3;
        case 3:
            return 2;
        default:
            break;
        }
    }
    return 0;
}
