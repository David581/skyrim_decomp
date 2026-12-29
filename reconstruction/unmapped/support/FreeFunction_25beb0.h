// Source exposure: mixed (community declarations; the pinned image listing; sibling symbol names through MemoryManager.h; Fallout 4 sibling source found by the origin check).
// Code origin: written from the pinned image listing, after the merged twin 0x29edd0 (reconstruction/unmapped/support/Obj29edd0.cpp); the global and its teardown are those of the merged 0x25bf30 (reconstruction/unmapped/support/FreeFunction_25bf30.cpp).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_c_f4_mbstarray.cpp:43 resembles BSFixedString::operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function25beb0, g_globalString25bf30, soundHandleKey25beb0, a_text, a_size: GUESS(low); the global is named as the merged teardown at 0x25bf30 names it
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>

#include "bscore/MemoryManager.h"

class BSFixedString
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit BSFixedString(const char* a_text);  // callee at 0xeb0f90

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The key under which an addon node keeps its sound handle; 0x25bf30 deletes it.
extern BSFixedString* g_globalString25bf30;
extern const char     soundHandleKey25beb0[];

void Function25beb0();
