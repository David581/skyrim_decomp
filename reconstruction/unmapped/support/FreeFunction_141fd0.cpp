// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; the element type is ours.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x141fd0 std::_Move_backward_unchecked<VectorElement11cb40_15bd0a0*>
// CI hash: 0x141fd0 ??$_Move_backward_unchecked@PEAUVectorElement11cb40_15bd0a0@@PEAU1@@std@@YAPEAUVectorElement11cb40_15bd0a0@@PEAU1@00@Z
// Adapted bodies: none; the body is the standard header's own.
#include "FreeFunction_141fd0.h"

// Moves a range of elements to one that ends later, last element first, and returns the start of the new range.
// guess: std::copy_backward of this element type gives the same code, because the element has no move assignment here;
// the image has the step twice (0x141fd0, 0x142410), as the header has it with and without the iterator tag.
namespace std
{
template VectorElement11cb40_15bd0a0* move_backward(VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*);
}
