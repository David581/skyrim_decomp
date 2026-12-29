// Source exposure: mixed (sibling game-code names and body; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_c_f2_mbstarrayheap-nipoint3copy-nipoint3.cpp:266 resembles BSTArray::ConstructDefaultItems (not opened while drafting the member change of this unit; the body comes from the source above; CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, ConstructDefaultItems, QBuffer: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// BSPathingLocation, pBuffer, iAllocSize: GUESS(low)
// position, ptr10, ptr18, ptr20, flags28: GUESS(low); as in the merged bscore/BSTArray_4f3b50.h, from the constructor at 0x11b65c0
#pragma once

#include <new>

class BSPathingLocation
{
public:
    BSPathingLocation();  // callee at 0x11b65c0

    float position[3];     // 00
    void* ptr10;           // 10
    void* ptr18;           // 18
    void* ptr20;           // 20
    unsigned int flags28;  // 28
};
static_assert(sizeof(BSPathingLocation) == 0x30, "pathing location size");

class BSTArrayHeapAllocator
{
public:
    void* QBuffer() const { return pBuffer; }

    void* pBuffer;
    unsigned int iAllocSize;
};

template <class T, class A>
class BSTArray : public A
{
public:
    void ConstructDefaultItems(unsigned int aiStart, unsigned int aiCount);
};

template <class T, class A>
inline void BSTArray<T, A>::ConstructDefaultItems(unsigned int aiStart, unsigned int aiCount)
{
    T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
    for (unsigned int i = 0; i < aiCount; ++i) {
        new (pItem) T;
        ++pItem;
    }
}
