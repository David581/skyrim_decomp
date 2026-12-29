// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array follows HavokArray2d1050 of the merged bscore/HavokPtr2d1050.h, on scrap storage instead of heap storage; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HavokScrapArray::Clear and HavokScrapArray::~HavokScrapArray, from HavokArray2d1050 in bscore/HavokPtr2d1050.h (CC0-1.0)
// HavokScrapArray, HavokScrapArray::Clear, a_free, itemCount, item, i: GUESS(low) STANDIN; the exception data has the states of two loops, as in the merged bscore/HavokPtr2d1050.h
// BSTArray, BSScrapArrayAllocator, FreeStorage, HavokPtr2d1050: from BSTArray_ce0a20.h, OwningArray5b6ed0.h and HavokPtr2d1050.h, labelled there
#pragma once

#include "HavokPtr2d1050.h"
#include "OwningArray5b6ed0.h"

#include <cstdint>

// An array on the scrap heap whose elements give a reference back when they are destroyed. It can be cleared with or without giving
// its storage back.
template <class T>
class HavokScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    // Destroys the elements and gives the storage back.
    ~HavokScrapArray() { Clear(true); }

    // Destroys the elements; a_free also gives the storage back.
    void Clear(bool a_free)
    {
        if (this->QItems()) {
            const std::uint32_t itemCount = this->QSize();
            T*                  item = this->QItems();
            if (a_free) {
                for (std::uint32_t i = 0; i < itemCount; ++i) {
                    item->~T();
                    ++item;
                }
                FreeStorage(*this);
            } else {
                for (std::uint32_t i = 0; i < itemCount; ++i) {
                    item->~T();
                    ++item;
                }
            }
            this->iSize = 0;
        }
    }
};
static_assert(sizeof(HavokScrapArray<HavokPtr2d1050>) == 0x20, "HavokScrapArray size");
