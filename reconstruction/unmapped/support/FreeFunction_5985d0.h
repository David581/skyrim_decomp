// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h and the 125ac80 header, community headers and sibling symbol-file names; through bscore/BSStringT_10d660.h, sibling game-code names, the public Fallout 4 sibling, named by the origin check only).
// Code origin: the declarations are original, from the pinned image listing; the body of BSStringT::Set is adapted from the merged bscore/BSStringT_10d710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSStringT::Set, ClampLength5985d0 and FreeBlock5985d0 from bscore/BSStringT_10d710.h (MIT). Changes: the bounded copies are the two functions the image calls here, one count holds the length and what is left of it, the smaller size comes from Min5985d0.
// Set, BSStringT, DynamicMemoryManagementPol, Init, pString, sLen, sMaxLen, apString, aiMaxLen: from bscore/BSStringT_10d660.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
// Function10c1d0, Function10c240, Function125b000, Owner125ac80: from the headers with these addresses, labelled there
// g_handle20b43c0: GUESS(low); as in the merged unmapped/support/FreeFunction_598c90.h
// g_lastPercent3210fbc: GUESS(low) STANDIN; as in the merged unmapped/support/ProgressReport598230.h
// g_unk3210f60: GUESS(low); as in the merged unmapped/support/Owner125ac80_91c80.cpp
// Function5985d0, Text5985d0, g_text3210f50, kNoHandle5985d0, Min5985d0, ClampLength5985d0, FreeBlock5985d0, a_left, a_right, a_length, a_block, limit, size, room, count, old: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/MemoryManager.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"
#include "FreeFunction_125b000.h"
#include "Owner125ac80_91c40.h"

// The smaller of two values.
template <class T>
inline const T& Min5985d0(const T& a_left, const T& a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// A length as the string stores it: at most 0xFFFF.
inline unsigned short ClampLength5985d0(unsigned int a_length)
{
    return a_length <= 0xFFFF ? static_cast<unsigned short>(a_length) : 0xFFFF;
}

// Gives a block back to the engine's heap.
// noexcept: the exception data of 0x5985d0 has a terminate state covering this call
inline void FreeBlock5985d0(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one.
// aiMaxLen limits the number of characters when it is not zero. Returns whether any characters were to be copied.
// The merged bscore/BSStringT_10d710.h has this body with the bounded copies written out by the C library; here they are calls.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around.
template <class T, int N, template <class, int> class Pol>
inline bool BSStringT<T, N, Pol>::Set(const T* apString, unsigned int aiMaxLen)
{
    unsigned int       count = apString ? static_cast<unsigned int>(std::strlen(apString)) : 0;
    const unsigned int limit = aiMaxLen ? aiMaxLen : count;
    unsigned int       size = limit + 1;
    T* const           old = pString;
    if (size > sMaxLen) {
        pString = static_cast<T*>(MemoryManager::Instance().Allocate(size, 0, false));
        sMaxLen = ClampLength5985d0(pString ? size : 0);
        const unsigned int room = sMaxLen;
        size = Min5985d0(room, size);
    }
    if (size <= count) {
        count = size - 1;
    }
    if (pString) {
        if (apString) {
            if (sMaxLen >= 1) {
                // The first copy allows for an overlap; it is used when the block starts inside the text.
                if (pString > apString && pString <= apString + count) {
                    Function10c1d0(pString, sMaxLen, apString, count);
                } else if (pString != apString) {
                    Function10c240(pString, sMaxLen, apString, count);
                }
                pString[count] = 0;
                sLen = ClampLength5985d0(count);
            } else {
                sLen = 0;
            }
        } else if (size) {
            pString[0] = 0;
            sLen = 0;
        } else {
            Init();
        }
        if (old != pString && old) {
            FreeBlock5985d0(old);
        }
    }
    return count != 0;
}

using Text5985d0 = BSStringT<char, -1, DynamicMemoryManagementPol>;

// The handle of the work when there is none.
constexpr std::int64_t kNoHandle5985d0 = -1;

extern std::uint32_t g_lastPercent3210fbc;  // data at 0x3210fbc
extern Text5985d0    g_text3210f50;         // data at 0x3210f50
extern Owner125ac80  g_unk3210f60;          // data at 0x3210f60
extern std::int64_t  g_handle20b43c0;       // data at 0x20b43c0

// Forgets the second work whose progress is reported.
void Function5985d0();  // compared: 0x5985d0; merged callers declare it as Helper5985d0, Helper_5985d0 and Callee5985d0
