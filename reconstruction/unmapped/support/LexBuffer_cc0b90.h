// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LexBuffer_cc0b90, DropConsumed, kMostConsumed, remaining, Move_aa5f80, a_destination, a_source, a_count: GUESS(low) STANDIN
// LexBuffer_cc0b50: from unmapped/support/LexBuffer_cc0b50.h, labelled there
#pragma once

#include <cstdint>

#include "LexBuffer_cc0b50.h"

void Move_aa5f80(void* a_destination, const void* a_source, std::int32_t a_count);  // callee at 0xaa5f80, declared only

// Adds the function that drops old text.
class LexBuffer_cc0b90 : public LexBuffer_cc0b50
{
public:
    // So much text may stay in front of the current token.
    static constexpr std::int32_t kMostConsumed = 0x400;

    void DropConsumed();  // compared: 0xcc0b90
};
