// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xe2bf20 (unmapped/support/PagedPoolE2bf20): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0xe84b30 Ownere84b30::Functione84b30
// CI hash: 0xe84b30 ?Functione84b30@Ownere84b30@@QEAAX_K@Z
#include "Ownere84b30.h"

// guess: same code shape as matched 0xe2bf20 with other constants or member offsets; its role here is not established.
void Ownere84b30::Functione84b30(std::size_t a_pageIndex)
{
    std::uint32_t tag;
    if (a_pageIndex >= pageCapacity) {
        if (pages != nullptr) {
            pages = static_cast<void**>(
                gPagedPoolAllocatorE2bf20->Reallocate(pages, (pageCapacity + 64) * sizeof(void*)));
        } else {
            tag = 0x2;
            pages = static_cast<void**>(
                gPagedPoolAllocatorE2bf20->Allocate(this, 64 * sizeof(void*), &tag));
        }
        pageCapacity += 64;
    }

    tag = 0x2;
    pages[a_pageIndex] = gPagedPoolAllocatorE2bf20->Allocate(this, 0x1c00, &tag);
    ++pageCount;
}
