// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// NiGeometry, NiAVObject: EXE_RTTI
// Function0f0b090, Function0ee0c90, Function0f0b0d0, flags, shifted, a_arg: GUESS(low); provisional names and shapes
// 0xf0b090 NiGeometry::Function0f0b090
#include "NiGeometry_f0b090.h"

namespace
{
    // Tests one bit of a flag word, taken by value, by its index.
    inline bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_index)
    {
        return ((a_flags >> a_index) & 1u) != 0;
    }
}

void NiGeometry::Function0f0b090(void* a_arg)
{
    NiAVObject::Function0ee0c90(a_arg);
    if (TestFlagBit(flags, 3)) {
        Function0f0b0d0(a_arg);
    }
}
