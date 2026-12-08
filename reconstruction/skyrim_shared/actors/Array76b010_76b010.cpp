// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x76b010 Array76b010::Function76b010
// Adapted bodies: none
#include "Array76b010_76b010.h"

void Array76b010::Function76b010(std::uint32_t a_newCapacity)
{
    BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
    base.Function0ce0ab0(&functor, data, capacity, a_newCapacity, 8);
}
