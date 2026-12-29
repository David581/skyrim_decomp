// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc0b50 LexBuffer_cc0b50::SkipToEnd
// CI hash: 0xcc0b50 ?SkipToEnd@LexBuffer_cc0b50@@QEAAXXZ
// Adapted bodies: none.
#include "LexBuffer_cc0b50.h"

// Moves on to the end of the text and counts the line ends on the way.
void LexBuffer_cc0b50::SkipToEnd()
{
    for (const char* cursor = text + position; cursor < end; ++cursor) {
        if (*cursor == '\r' || *cursor == '\n') {
            ++line;
            column = 0;
        }
    }
    position = static_cast<std::int32_t>(end - text);
}
