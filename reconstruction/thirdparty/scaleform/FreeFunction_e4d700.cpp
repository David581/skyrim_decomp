// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe4d700 GetLineLength
// Adapted bodies: none
#include "FreeFunction_e4d700.h"

// Updates layout if dirty and returns the length of the requested line.
std::size_t GetLineLength(Functione4d700Doc* doc, std::uint32_t lineIndex, bool* outHasNewline)
{
    doc->ForceReformat();
    Functione4d700Buffer::Iterator it = doc->lineBuffer.Begin() + lineIndex;
    if (!it.IsFinished()) {
        if (outHasNewline) {
            *outHasNewline = it->HasNewline();
        }
        return it->GetTextLength();
    }
    if (outHasNewline) {
        *outHasNewline = false;
    }
    return ~static_cast<std::size_t>(0);
}
