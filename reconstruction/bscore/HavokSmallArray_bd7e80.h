// Source exposure: mixed (community declarations; CrashLogger PDB names and names from the 2013 symbol map through the included headers; the pinned image listing).
// Code origin: adapted from HavokArray2d1050 (reconstruction/bscore/HavokPtr2d1050.h), the same array with its elements on the heap; the storage and the counted pointer are the merged templates of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HavokSmallArray::~HavokSmallArray and HavokSmallArray::Clear, from HavokArray2d1050 in reconstruction/bscore/HavokPtr2d1050.h; BSTSmallArrayHeapAllocator::GetData and hkRefPtr::~hkRefPtr, in the included headers, which name their sources
// HavokSmallArray, HavokSmallArray::~HavokSmallArray, HavokSmallArray::Clear, a_free, elementCount, element, i, T, Count: GUESS(low) STANDIN; the exception data has the states of two loops, as in the merged HavokArray2d1050
// BSTSmallArrayHeapAllocator, BSTArrayBase: from bscore/BSTSmallArray_19aa30.h, labelled there; its BSTSmallArray has one loop only
// hkRefPtr, hkReferencedObject: from bshavok/hkReferencedObject_af3a50.h, labelled there; guess: the elements could be of any class derived from hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmallArray_19aa30.h"
#include "bshavok/hkReferencedObject_af3a50.h"

// A small array that can be cleared with or without giving its storage back; Count elements fit inline. The exception
// data of the compared destructor has the states of both loops, as for the merged HavokArray2d1050 (HavokPtr2d1050.h beside this file).
template <class T, std::size_t Count>
class HavokSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    // Destroys the elements and gives the storage back.
    ~HavokSmallArray() { Clear(true); }

    // Destroys the elements in order; with a_free the storage is given back too.
    void Clear(bool a_free)
    {
        if (this->GetData()) {
            const std::uint32_t elementCount = size;
            T*                  element = static_cast<T*>(this->GetData());
            if (a_free) {
                for (std::uint32_t i = 0; i < elementCount; ++i) {
                    element->~T();
                    ++element;
                }
                this->Free();
            } else {
                for (std::uint32_t i = 0; i < elementCount; ++i) {
                    element->~T();
                    ++element;
                }
            }
            size = 0;
        }
    }
};
static_assert(sizeof(HavokSmallArray<hkRefPtr<hkReferencedObject>, 1>) == 0x18, "the space of the array at 1A8 in BShkbAnimationGraph");
