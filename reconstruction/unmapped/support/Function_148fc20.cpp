// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x148fc20 Function_148fc20::Function148fc20
// CI hash: 0x148fc20 ?Function148fc20@Function_148fc20@@QEAAXPEAPEAUPage_148fc20@@PEAX_N@Z
// Adapted bodies: none
#include "Function_148fc20.h"

// Walks a page tree and either frees each page or returns it to the free list (guess).
void Function_148fc20::Function148fc20(Page_148fc20** a_slot, void* a_unused, bool a_free)
{
    Page_148fc20* p = *a_slot;
    if (p != nullptr) {
        std::uint32_t n = p->count;
        if (n != 0) {
            Page_148fc20** cur = p->arr;
            do {
                Function148fc20(cur, a_unused, a_free);
                ++cur;
                --n;
            } while (n != 0);
            Function148fc20(cur, a_unused, a_free);
        }
        if (a_free) {
            Helper_ce3f90(this, p);
            unk0c -= 6;
        } else {
            p->arr[0] = nodeHead;
            p->count = 0;
            nodeHead = p;
        }
    }
    *a_slot = nullptr;
}
