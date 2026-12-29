// Source exposure: binary-analysis (the pinned image listing) and public symbol names.
// Code origin: original reconstruction from the pinned image listing; a twin of 0xc71320 (unmapped/support/PairKeyMap_c71320.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc786c0 PointerKeyMap_c786c0::Insert
// CI hash: 0xc786c0 ?Insert@PointerKeyMap_c786c0@@QEAAHAEAVhkMemoryAllocator@@_KUValue@1@@Z
// Adapted bodies: the compared body has the statements of its twin 0xc71320 (unmapped/support/PairKeyMap_c71320.cpp)
#include "PointerKeyMap_c786c0.h"

// Adds or replaces the value of a key, growing the table once it is half full.
// Returns 1 if the key is new and 0 if it was already there.
int PointerKeyMap_c786c0::Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, Value a_value)
{
    const int count = numElements & kCountMask;
    if (count * 2 > hashMod) {
        ResizeTable(a_allocator, hashMod * 2 + 2);
    }

    int           isNew = 1;
    std::uint32_t i = Hash(a_key, hashMod);
    for (; elements[i].key != kEmptyKey; i = (i + 1) & hashMod) {
        if (elements[i].key == a_key) {
            isNew = 0;
            break;
        }
    }

    numElements += isNew;
    elements[i].key = a_key;
    elements[i].value = a_value;
    return isNew;
}
