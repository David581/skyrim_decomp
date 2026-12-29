// Source exposure: mixed (the pinned image listing, sibling shape and a public Fallout 4 sibling resemblance).
// Code origin: adapted from the cited fo4-private body.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESFileContainer.cpp:202
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_1_o2.cpp:23 resembles TESFileArray::WouldEqual (not opened or adapted for this edit; CC0-1.0)
// 0x1e28a0 TESFileArray::WouldEqual
#include "TESFileArray_1e28a0.h"

bool TESFileArray::WouldEqual(const TESFileArray& a_array, TESFile* a_last) const
{
    const std::uint32_t size = a_array.uiNumElements;
    bool result = uiNumElements - 1 == size;
    std::uint32_t i = 0;
    for (; result && i < size; ++i) {
        result = pElements[i] == a_array.pElements[i];
    }
    if (result) {
        result = pElements[i] == a_last;
    }
    return result;
}
