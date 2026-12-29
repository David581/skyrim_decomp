// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the array template of the merged unit bscore/BSTArray_52e550 (0x52e550), with the storage of both arrays left open; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray_11c15f0::AppendTo, Reserve, FirstItem and LastItem, after bscore/BSTArray_52e550.h (0x52e550); BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bscore/BSTArray_3aa130.h
// BSTArray_11c15f0: STANDIN SYMBOLS(tesv-2013-map); there BSTArray
// AppendTo, SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); the map has this function for BSPathingNode, from a scratch array to a heap array
// Reserve, Size, Items, FirstItem, LastItem, T, A, OtherAllocator, item, last, done, ok, a_to, a_size, a_array, a_allocator, a_allocSize, a_newSize, a_itemSize: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSScrapArrayAllocator_ec2770, BSPathingNode: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_ec2770.h"
#include "skyrim_shared/pathfinding/BSPathingNode_1203c80.h"

// Gives an array room for more elements; false when there is no memory. The map has it as a member of BSTArrayBase,
// which the included header declares without it.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// The merged BSTArray with the function that appends its elements to another array, which that class lacks.
template <class T, class A>
class BSTArray_11c15f0 : public BSTArray<T, A>
{
public:
    // Adds a copy of every element to the end of another array; false when that array cannot get the room.
    // Compared for BSPathingNode, scratch to heap: 0x11c15f0. The instance is not declared extern here, because AddPathingNodes (0x11c1490) contains it.
    template <class OtherAllocator>
    bool AppendTo(BSTArray_11c15f0<T, OtherAllocator>& a_to) const
    {
        bool done = false;
        if (a_to.Reserve(a_to.Size() + Size())) {
            done = true;
            for (const T *item = FirstItem(), *last = LastItem(); item != last; ++item) {
                a_to.template Add<const T&>(*item);
            }
        }
        return done;
    }

    std::uint32_t Size() const { return this->iSize; }

    // Makes room for a number of elements; the size stays.
    bool Reserve(std::uint32_t a_size)
    {
        bool ok = true;
        if (this->QAllocSize() < a_size) {
            ok = SetAllocSize_ce0c10(this, BSTArrayAllocatorFunctor<A>(this), this->QAllocSize(), a_size, sizeof(T));
        }
        return ok;
    }

private:
    const T* Items() const { return static_cast<const T*>(const_cast<BSTArray_11c15f0*>(this)->QBuffer()); }

    // The ends of the array; both are null when it is empty.
    const T* FirstItem() const { return this->iSize == 0 ? nullptr : Items(); }
    const T* LastItem() const { return this->iSize == 0 ? nullptr : Items() + this->iSize; }
};
