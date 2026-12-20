// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sharedaa2770, Sharedaa2770::Release, Sharedaa2770Holder, Sharedaa2770Holder::ptr: GUESS(low) STANDIN
// hkpShapeContainer, hkpSingleShapeContainer: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, hkpSingleShapeContainer::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkSizedBlock.h"

// An object its holder releases.
class Sharedaa2770
{
public:
    void Release();  // callee at 0xaa2770
};

// Releases its object on destruction.
class Sharedaa2770Holder
{
public:
    ~Sharedaa2770Holder()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Sharedaa2770* ptr;  // 00
};

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer() {}
};

class hkpSingleShapeContainer : public hkpShapeContainer
{
public:
    virtual ~hkpSingleShapeContainer();

    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    Sharedaa2770Holder unk08;  // 08
};
static_assert(sizeof(hkpSingleShapeContainer) == 0x10, "the size the deleting destructor frees");
