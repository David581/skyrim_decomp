// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; the element type is ours.
// Adapted bodies: none; the body is the standard header's own.
// std::move: GUESS(low); the standard algorithm whose instance for this element type gives the image's function
// VectorElement11cb40_15bd0a0: declared in std/VectorElement11cb40_15bd0a0.h, labelled there
// Entry1423b0, storage: GUESS(low) STANDIN; the same element seen only by its size, for the units that step over it (Obj1423a0, Obj142800, Obj142970)
#pragma once

#include <algorithm>

struct Entry1423b0 {
    unsigned char storage[0x170];
};

// Only pointers are named here; the unit that instantiates the template includes the full class.
struct VectorElement11cb40_15bd0a0;

namespace std
{
extern template VectorElement11cb40_15bd0a0* move(VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*);
}
