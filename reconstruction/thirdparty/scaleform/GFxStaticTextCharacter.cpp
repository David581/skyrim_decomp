// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe095a0 GFxStaticTextCharacter::GetSubString
// Adapted bodies: none
#include "GFxStaticTextCharacter.h"

// Copies decoded characters from [start, end) into out, optionally preserving newlines.
GFxStaticTextString* GFxStaticTextCharacter::GetSubString(
    GFxStaticTextString* out,
    std::size_t start,
    std::size_t end,
    bool includeNewlines)
{
    GFxStaticTextStringInit(out);
    const GFxStaticTextData* textData = reinterpret_cast<const GFxStaticTextData*>(unk18 & ~std::uintptr_t(3));
    const std::uint8_t* cursor = textData->data;
    while (start < end) {
        const std::uint32_t ch = GFxStaticTextDecodeUtf8(&cursor);
        if (ch == 0) {
            break;
        }
        if (ch != '\n') {
            GFxStaticTextStringAppend(out, ch);
            ++start;
        } else if (includeNewlines) {
            GFxStaticTextStringAppend(out, '\n');
        }
    }
    return out;
}
