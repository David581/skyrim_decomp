// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array and the smart pointer come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function10c2080, ObjectArray_10c2080, ObjectList_10c2080, unk00, objects, a_list, a_object, a_index, a_count, tail, moved, i, item, count, context, kListContext: GUESS(low)
// Adapted bodies: ObjectArray_10c2080::RemoveFast from BSTArray::RemoveFast of bscore/BSTArray_ce0980.h, with the destruction of the removed elements added
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../gamebryo/nimain/NiPointer.h"

// An array of counted objects; the shared RemoveFast does not release the elements it removes.
class ObjectArray_10c2080 : public BSTArray<NiPointer<NiRefObject>>
{
public:
    // Releases elements and moves the last ones into the gap.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = _size - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            data()[a_index + i].~NiPointer();
        }
        MoveItems(_data, a_index, _size - moved, moved, sizeof(NiPointer<NiRefObject>));
        _size -= a_count;
    }
};

// The owner of the array; its class is not known.
struct ObjectList_10c2080
{
    std::uint64_t       unk00;  // 00
    std::uint64_t       unk08;  // 08
    std::uint64_t       unk10;  // 10
    ObjectArray_10c2080 objects;      // 18
};
static_assert(offsetof(ObjectList_10c2080, objects) == 0x18, "ObjectList_10c2080::objects offset");

void Function10c2080(ObjectList_10c2080* a_list, NiRefObject* a_object);  // compared: 0x10c2080
