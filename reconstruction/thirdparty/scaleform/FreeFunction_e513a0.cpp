// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe513a0 Scaleform::GFx::Text::EditorKit::ClearWideCursor
// Adapted bodies: none
#include "FreeFunction_e513a0.h"

namespace Scaleform {
namespace GFx {
namespace Text {

// Clears the wide cursor flag and detaches the cursor data of the last paragraph.
void EditorKit::ClearWideCursor()
{
    flags &= 0xFEFF;
    Render::Text::Document* doc = pDocView->pDocument;
    if (doc) {
        Render::Text::Paragraph* para = FindParagraphe76f30(doc, 0x7FFFFFFE);
        if (para && para->cursorData) {
            para->cursorData = nullptr;
            pDocView->NotifyParagraphe503d0(para);
        }
    }
}

}  // namespace Text
}  // namespace GFx
}  // namespace Scaleform
