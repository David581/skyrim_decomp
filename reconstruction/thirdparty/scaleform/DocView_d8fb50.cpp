// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd8fb50 Scaleform::Render::Text::DocView::ClearImageSubstitutor
// Adapted bodies: none
#include "DocView_d8fb50.h"

namespace Scaleform {
namespace Render {
namespace Text {

// Destroys and frees the image substitutor, if any, and clears the pointer.
void DocView::ClearImageSubstitutor()
{
    ImageSubstitutor* sub = pImageSubstitutor;
    if (sub) {
        sub->Destroyd8e070();
        GlobalHeapSlot3275ae0->Free(sub);
    }
    pImageSubstitutor = nullptr;
}

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
