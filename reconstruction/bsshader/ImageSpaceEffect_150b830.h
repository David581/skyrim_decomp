// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ImageSpaceEffect: EXE_RTTI
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// Function150b830, Function0ce0c10, ArrayHolder150b830, Array150b830, owner, count, a_index, a_functor: GUESS(low); provisional names and shapes
// ImageSpaceEffect::array: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>

class ImageSpaceEffect;

class BSTArrayHeapAllocator;

template <class Allocator>
struct BSTArrayAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(ImageSpaceEffect* a_owner) :
        owner(a_owner)
    {}
    virtual ~BSTArrayAllocatorFunctor() {}

    ImageSpaceEffect* owner;  // 08
};

struct Array150b830
{
    void Function0ce0c10(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>* a_functor, std::uint32_t a_count, std::uint32_t a_index, std::uint32_t a_mode);

    void* unk00[2];  // 00
};

class ImageSpaceEffect
{
public:
    void Function150b830(std::uint32_t a_index);

    void*         unk00;   // 00
    std::uint32_t count;   // 08
    std::uint32_t unk0C;   // 0C
    Array150b830  array;   // 10
};
