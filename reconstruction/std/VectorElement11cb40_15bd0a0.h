// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: extends the element type of the merged std/VectorElement11cb40.h by its assignment operator.
// Adapted bodies: none.
// VectorElement11cb40_15bd0a0: STANDIN GUESS(low); the assignment operator is the callee at 0x15bd0a0
// VectorElement11cb40: declared in the included VectorElement11cb40.h, labelled there
#pragma once

#include "std/VectorElement11cb40.h"

// The merged VectorElement11cb40 lacks the assignment operator, which the algorithms that move
// elements inside a range call. The class itself is not known.
struct VectorElement11cb40_15bd0a0 : VectorElement11cb40
{
    VectorElement11cb40_15bd0a0(const VectorElement11cb40_15bd0a0&);
    ~VectorElement11cb40_15bd0a0();
    VectorElement11cb40_15bd0a0& operator=(const VectorElement11cb40_15bd0a0&);  // callee at 0x15bd0a0, declared only
};
static_assert(sizeof(VectorElement11cb40_15bd0a0) == 0x170, "VectorElement11cb40_15bd0a0 size");
