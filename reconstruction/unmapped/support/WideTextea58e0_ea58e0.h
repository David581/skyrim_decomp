// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WideTextea58e0, local, heap, length, capacity: GUESS(low); the size threshold implies eight inline wide characters
#pragma once

#include "FreeFunction_ea5b60.h"

struct WideTextea58e0
{
    ~WideTextea58e0();

    union
    {
        wchar_t local[8];
        wchar_t* heap;
    };
    std::uint64_t length;
    std::uint64_t capacity;
};
