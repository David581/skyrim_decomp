// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part11310b0, Part11310b0::unk00: GUESS(low) STANDIN
// operator delete, hkAabbTree::unk08, hkAabbTree::unk20, hkAabbTree::unk28: GUESS(low); offsets from the image, purposes unknown
// hkAabbTree, hkAabbTreeData::hkAabbTreeAabb16: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkAabbTree::Function1134e20: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkSizedBlock.h"

namespace hkAabbTreeData
{
    struct hkAabbTreeAabb16;
}

template <class, class>
class hkAabbTree;

// A member destroyed out of line; only its first word is declared.
class Part11310b0
{
public:
    ~Part11310b0();  // callee at 0x11310b0

    std::uint64_t unk00;  // 00
};

template <>
class hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>
{
public:
    virtual ~hkAabbTree();
    void Function1134e20();  // callee at 0x1134e20

    static void operator delete(void* a_ptr, std::size_t a_size) { hkSizedBlock::Free(a_ptr, a_size); }

    std::uint8_t unk08[0x18];  // 08
    Part11310b0 unk20;  // 20
    std::uint8_t unk28[0x58];  // 28
};
static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>) == 0x80, "the size the deleting destructor frees");
