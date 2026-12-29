// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; the element type is ours.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x142810 std::_Move_unchecked1<VectorElement11cb40_15bd0a0*>
// CI hash: 0x142810 ??$_Move_unchecked1@PEAUVectorElement11cb40_15bd0a0@@PEAU1@@std@@YAPEAUVectorElement11cb40_15bd0a0@@PEAU1@00U_General_ptr_iterator_tag@0@@Z
// Adapted bodies: none; the body is the standard header's own.
#include "FreeFunction_142810.h"

// Moves a range of elements to another place, first element first, and returns the end of the new range.
// guess: std::copy of this element type gives the same code, because the element has no move assignment here;
// the image has the step twice (0x1423b0, 0x142810), as the header has it with and without the iterator tag.
namespace std
{
template VectorElement11cb40_15bd0a0* move(VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*);
}
