// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ImageSpaceEffect: EXE_RTTI
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// Function150b830, Function0ce0c10, ArrayHolder150b830, Array150b830, owner, count, a_index, a_functor: GUESS(low); provisional names and shapes
// 0x150b830 ImageSpaceEffect::Function150b830
#include "ImageSpaceEffect_150b830.h"

void ImageSpaceEffect::Function150b830(std::uint32_t a_index)
{
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
    array.Function0ce0c10(&functor, count, a_index, 8);
}
