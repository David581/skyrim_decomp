// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x76b060 Array76b060::Function76b060
// Adapted bodies: none
#include "Array76b060_76b060.h"

void Array76b060::Function76b060(std::uint32_t a_newCapacity)
{
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
    base.Function0ce0ab0(&functor, data, capacity, a_newCapacity, 4);
}
