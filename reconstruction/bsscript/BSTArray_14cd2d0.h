// Source exposure: mixed (community headers; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::RemoveFast, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_a_o2.cpp:766, there for an array of strings (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_a_o2.cpp:766
// SuspendedStack, stack, funcCallQuery, Stack, IFuncCallQuery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayIterator, BSTArrayHeapAllocator, MoveItems, RemoveFast, IndexOf, GetData, current, aWhere: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Min: GUESS(low)
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:6 resembles BSTArrayIterator::BSTArrayIterator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:169 resembles BSTArray::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:18 resembles BSTArray::IndexOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTSmartPointer.h"

namespace BSScript
{
class Stack;
class IFuncCallQuery;

namespace Internal
{
// A script stack that waits for the answer to a call.
struct SuspendedStack
{
    ~SuspendedStack();  // callee at 0x14c7a60

    BSTSmartPointer<Stack> stack;                   // 00
    BSTSmartPointer<IFuncCallQuery> funcCallQuery;  // 08
};
static_assert(sizeof(SuspendedStack) == 0x10, "SuspendedStack size");
}  // namespace Internal
}  // namespace BSScript

// The smaller of two values.
template <class T>
inline const T& Min(const T& a_left, const T& a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// The array family is declared here because the removal compared below is a member of it; the merged one (bscore/BSTArray.h) has no
// iterator, no removal and no MoveItems.
// The element count of an engine array.
class BSTArrayBase
{
public:
    // Moves items inside the array's block.
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* data;              // 00
    std::uint64_t capacity;  // 08
};

// A position in an array; empty when the array is.
template <class T>
class BSTArrayIterator
{
public:
    template <class Array>
    BSTArrayIterator(Array& a_array, std::uint32_t a_index)
    {
        if (a_array.size == 0) {
            current = nullptr;
        } else {
            current = a_array.GetData() + a_index;
        }
    }

    BSTArrayIterator(const BSTArrayIterator& a_other) :
        current(a_other.current)
    {}

    // The engine's iterator has a destructor of its own; the merged one in SkyrimVM_9d9fa0.h declares the same.
    ~BSTArrayIterator() {}

    T* current;  // 00
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T* GetData() { return static_cast<T*>(this->data); }

    std::uint32_t IndexOf(BSTArrayIterator<T> a_where)
    {
        return static_cast<std::uint32_t>(a_where.current - GetData());
    }

    // Destroys one item, fills the gap with the last one and returns the position of the gap.
    BSTArrayIterator<T> RemoveFast(BSTArrayIterator<T> aWhere);  // compared: 0x14cd2d0 (for SuspendedStack)
};
static_assert(sizeof(BSTArray<BSScript::Internal::SuspendedStack, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");
