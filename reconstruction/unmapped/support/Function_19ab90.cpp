// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x19ab90 Function_19ab90::~Function_19ab90
// CI hash: 0x19ab90 ??1Function_19ab90@@QEAA@XZ
#include "Function_19ab90.h"

// guess: destructor of a paged queue; destroys each element and frees the pages.
Function_19ab90::~Function_19ab90()
{
    while (count != 0u) {
        front->~Elem19ab90();
        ++front;
        Page19ab90* page = headPage;
        Page19ab90** nextSlot = &page->next;
        if (front >= reinterpret_cast<Elem19ab90*>(nextSlot)) {
            ReleaseHeadPage(page, *nextSlot);
        }
        --count;
    }

    while (headPage != nullptr) {
        Page19ab90* page = headPage;
        ReleaseHeadPage(page, page->next);
    }

    tailNextPtr = &headPage;
    tailPage = nullptr;
    unk28 = nullptr;
    front = nullptr;

    while (freePages != nullptr) {
        Page19ab90* page = freePages;
        Page19ab90* nextPage = page->next;
        FreePage(page);
        freePages = nextPage;
    }
}
