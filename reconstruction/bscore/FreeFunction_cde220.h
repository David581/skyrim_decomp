// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Flag_cde220, isSet, FreeFunction_cde220, Set, a_flag: GUESS(low) STANDIN
#pragma once

#include "bscore/AutoMemContext.h"

struct Flag_cde220
{
    bool isSet;  // 00
};

namespace FreeFunction_cde220
{
    void Set(Flag_cde220& a_flag);
}
