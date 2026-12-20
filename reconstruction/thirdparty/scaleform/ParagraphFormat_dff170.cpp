// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xdff170 Scaleform::Render::Text::ParagraphFormat::InitByDefaultValues
// Adapted bodies: none
#include "ParagraphFormat_dff170.h"

namespace Scaleform {
namespace Render {
namespace Text {

// Clears the stored fields, releases the data block and resets the flag bits to their defaults.
void ParagraphFormat::InitByDefaultValues()
{
    unk10 = 0;
    unk18 = 0;
    kind = 1;
    group2 = 0;
    bit7 = 0;
    group9 = 0;
    bit15 = 0;
    GlobalHeapSlot3275ae0->Free(data);
    data = nullptr;
    hasData = 0;
}

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
