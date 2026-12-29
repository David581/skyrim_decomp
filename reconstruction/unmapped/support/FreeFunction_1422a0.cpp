// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; the element type is ours.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1422a0 std::_Rotate_unchecked1<VectorElement11cb40_15bd0a0*>
// CI hash: 0x1422a0 ??$_Rotate_unchecked1@PEAUVectorElement11cb40_15bd0a0@@@std@@YAPEAUVectorElement11cb40_15bd0a0@@PEAU1@00Urandom_access_iterator_tag@0@@Z
// Adapted bodies: none; the body is the standard header's own.
#include "FreeFunction_1422a0.h"

// Exchanges two neighbouring ranges by reversing each and then both together, and returns the new place of the first element.
// The function at 0x141cb0 has the same steps behind the checks for empty ranges that the header puts in front.
namespace std
{
template VectorElement11cb40_15bd0a0* rotate(VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*, VectorElement11cb40_15bd0a0*);
}
