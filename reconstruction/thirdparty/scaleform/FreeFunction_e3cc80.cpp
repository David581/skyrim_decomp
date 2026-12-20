// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe3cc80 Scaleform::Render::Text::Paragraph::TextBuffer::AppendTrailingNull
// Adapted bodies: none
#include "FreeFunction_e3cc80.h"

// Appends a zero terminator in place when capacity allows, otherwise grows the buffer first.
void TextBuffer::AppendTrailingNull(void* a_allocator)
{
    if (size08 != 0 && size08 < capacity10) {
        data00[size08] = 0;
        size08 += 1;
        return;
    }
    std::uint16_t* slot = Functione3cf90(this, a_allocator, size08, 1);
    if (slot != nullptr) {
        *slot = 0;
    }
}
