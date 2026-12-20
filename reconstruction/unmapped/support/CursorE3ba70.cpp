// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe3ba70 CursorE3ba70::Advance
// Adapted bodies: none
#include "CursorE3ba70.h"

// Advances the cursor by one UTF-16 code unit, decoding entities when enabled.
void CursorE3ba70::Advance()
{
    const std::uint16_t* cur = current;
    start = cur;
    if (decodeEntities != 0 && *cur == 0x26)
    {
        DecodeEntity();
        return;
    }
    if (cur < end)
    {
        currentChar = *cur;
        current = cur + 1;
    }
}
