// Source exposure: mixed (Fallout 4 sibling decompilation, bodies adapted from it; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xecbdb0 BSBTreeFile::PageBasics<BSResource::ID,4096>::InsertSplit
// CI hash: 0xecbdb0 ?InsertSplit@?$PageBasics@UID@BSResource@@$0BAAA@@BSBTreeFile@@SAXPEAUInteriorNode@12@0AEAUID@BSResource@@_KI@Z
// Adapted bodies: BSBTreeFile::PageBasics<BSResource::ID,4096>::InsertSplit from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_8_o2.cpp (CC0-1.0)
#include "PageBasics_ecbdb0.h"

#include <new>

#include "unmapped/support/FreeFunction_10c240.h"

// Copies an identifier: the directory first, then the file and extension as one 64-bit key.
inline void AssignID(BSResource::ID& a_dest, const BSResource::ID& a_src)
{
    a_dest.dir = a_src.dir;
    const std::uint64_t fileKey = a_src.GetFileKey();
    a_dest.file = static_cast<std::uint32_t>(fileKey);
    a_dest.ext = static_cast<std::uint32_t>(fileKey >> 32);
}

// Splits the full page a_src in two and inserts a_key with its child page at a_position on the way.
// The upper half goes to a_dest; a_key comes back as the key that separates the two pages.
template <>
void BSBTreeFile::PageBasics<BSResource::ID, 4096>::InsertSplit(InteriorNode* a_dest, InteriorNode* a_src,
    BSResource::ID& a_key, std::uint64_t a_page, std::uint32_t a_position)
{
    std::uint64_t firstPage = a_page;
    if (a_position < kHalf)
    {
        const BSResource::ID newKey{ a_key.file, a_key.ext, a_key.dir };
        AssignID(a_key, a_src->keys[kHalf - 1]);
        firstPage = a_src->pages[kHalf];
        Function10c240(a_dest->keys, kHalf * sizeof(BSResource::ID), &a_src->keys[kHalf], kHalf * sizeof(BSResource::ID));
        Function10c240(&a_dest->pages[1], kHalf * sizeof(std::uint64_t), &a_src->pages[kHalf + 1], kHalf * sizeof(std::uint64_t));
        MoveUp(a_src, a_position, kHalf - 1);
        new (&a_src->keys[a_position]) BSResource::ID{ newKey.file, newKey.ext, newKey.dir };
        a_src->pages[a_position + 1] = a_page;
    }
    else
    {
        std::uint32_t copied = 0;
        a_position -= kHalf;
        if (a_position != 0)
        {
            const BSResource::ID newKey{ a_key.file, a_key.ext, a_key.dir };
            AssignID(a_key, a_src->keys[kHalf]);
            firstPage = a_src->pages[kHalf + 1];
            CopyEntries(a_dest, 0, a_src, kHalf + 1, a_position - 1);
            new (&a_dest->keys[a_position - 1]) BSResource::ID{ newKey.file, newKey.ext, newKey.dir };
            a_dest->pages[a_position] = a_page;
            copied = a_position;
        }
        if (copied < kHalf)
        {
            CopyEntries(a_dest, copied, a_src, kHalf + copied, kHalf - copied);
        }
    }
    a_dest->count = kHalf;
    a_src->count = kHalf;
    a_dest->pages[0] = firstPage;
}
