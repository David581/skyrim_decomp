// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc0b90 LexBuffer_cc0b90::DropConsumed
// CI hash: 0xcc0b90 ?DropConsumed@LexBuffer_cc0b90@@QEAAXXZ
// Adapted bodies: none.
#include "LexBuffer_cc0b90.h"

// Starts a new token; when much text lies in front of it, that text is dropped and the rest moves to the front.
void LexBuffer_cc0b90::DropConsumed()
{
    tokenStart = position;
    if (tokenStart > kMostConsumed) {
        Move_aa5f80(text, text + tokenStart, length - tokenStart);
        const std::int32_t remaining = length - tokenStart;
        length = remaining;
        text[remaining] = 0;
        end -= tokenStart;
        position -= tokenStart;
        tokenStart = 0;
    }
}
