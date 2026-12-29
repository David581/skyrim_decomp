// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; the element type is ours.
// Adapted bodies: none; the body is the standard header's own.
// std::move_backward: GUESS(low); the standard algorithm whose instance for this element type gives the image's function
// VectorElement11cb40_15bd0a0: declared in the included VectorElement11cb40_15bd0a0.h, labelled there
#pragma once

#include "std/VectorElement11cb40_15bd0a0.h"

#include <algorithm>

namespace std
{
extern template VectorElement11cb40_15bd0a0* move_backward(VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*);
}
