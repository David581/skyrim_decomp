// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1183570 GFxDrawTextImpl::SetAlignment
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxDrawTextImpl_1183570.h"

// Applies the requested alignment to the document text and merges it into the default paragraph format.
void GFxDrawTextImpl::SetAlignment(std::uint32_t alignment)
{
    std::uint16_t bits;
    switch (alignment) {
    case 1:
        bits = 0x201;
        break;
    case 2:
        bits = 0x601;
        break;
    case 3:
        bits = 0x401;
        break;
    default:
        bits = 1;
        break;
    }

    Scaleform::Render::Text::ParagraphFormat paraFmt;
    paraFmt.presentMask = bits;
    docView->SetParagraphFormat(paraFmt, 0, ~static_cast<std::size_t>(0));
    docView->UpdateDefaultParagraphFormat(paraFmt);
}
