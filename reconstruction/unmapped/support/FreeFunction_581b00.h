// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction581b00, ArgumentWord581b00, asFlag, asWord, a_flag, a_enabled, a_id: GUESS(low) STANDIN; what the notification stands for is not known
// Function15bb460: from unmapped/support/FreeFunction_15bb460.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_15bb460.h"

// One argument of a notification. Other notifications pass a pointer in the same place.
union ArgumentWord581b00
{
    explicit ArgumentWord581b00(bool a_flag) : asFlag(a_flag) {}

    bool          asFlag;
    std::uint64_t asWord;
};
static_assert(sizeof(ArgumentWord581b00) == 8, "ArgumentWord581b00 size");

// Sends the notification with the given number, whose only argument is the flag.
void FreeFunction581b00(bool a_enabled, unsigned a_id);  // compared: 0x581b00
