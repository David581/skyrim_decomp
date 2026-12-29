// Source exposure: mixed (pinned image listing, community declarations, CrashLogger and sibling symbol names via hkArrayResize.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkArrayResize, Reserve, CopyElements, ConstructElements: from bshavok/hkArrayResize.h, labelled there
// hkArray, kDontDeallocate, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// hkContainerHeapAllocator, getAllocator, BufFree, hkArrayUtil, kCapacityMask: from the shared allocator headers, labelled there
// NestedArray, header, entries, Copy, a_from, a_to, Assign, a_rhs, NestedEntry, Element, unknown00, unknown08, unknown10, fields, indices, unknown28: GUESS(low) STANDIN
// ClearAndFree, a_array, T, capacity, size, oldSize, copied, i, Destroy, a_first, a_count: GUESS(low) STANDIN
#pragma once

#include <new>
#include "bshavok/hkArrayResize.h"

class NestedArray
{
public:
    NestedArray(const NestedArray& a_rhs);
    NestedArray& Assign(const NestedArray& a_rhs);

private:
    // Release the storage only when the array owns it.
    template <class T>
    static void ClearAndFree(hkArray<T>& a_array)
    {
        a_array._size = 0;
        if (a_array._capacityAndFlags >= 0) {
            int capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
            hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, capacity * sizeof(T));
        }
        a_array._data = nullptr;
        a_array._capacityAndFlags = hkArray<T>::kDontDeallocate;
    }

    // Only the stride of the first array's elements is known.
    struct Element
    {
        std::uint64_t unknown00;
        std::uint64_t unknown08;
        std::uint64_t unknown10;
    };

    struct NestedEntry
    {
        NestedEntry(const NestedEntry&);  // callee at 0x1110b30
        NestedEntry& operator=(const NestedEntry&);  // callee at 0x1110980

        // These arrays are released in reverse member order.
        ~NestedEntry()
        {
            ClearAndFree(indices);
            ClearAndFree(fields);
        }

        std::uint64_t unknown00;
        hkArray<Element> fields;
        hkArray<int> indices;
        std::uint64_t unknown28[2];
    };
    static_assert(sizeof(NestedEntry) == 0x38, "NestedEntry size");

    // Destroy the surplus entries in reverse order.
    // __forceinline: the array copy owns the tail destruction loop and its allocator calls.
    static __forceinline void Destroy(NestedEntry* a_first, int a_count)
    {
        for (int i = a_count - 1; i >= 0; --i) {
            a_first[i].~NestedEntry();
        }
    }

    // Reuse initialized entries up to the common length and construct the remainder.
    // __forceinline: like hkArrayResize::Assign, this is the common path for both copy operations.
    static __forceinline void Copy(hkArray<NestedEntry>& a_to, const hkArray<NestedEntry>& a_from)
    {
        const int size = a_from._size;
        const int oldSize = a_to._size;
        const int copied = size > oldSize ? oldSize : size;
        hkArrayResize::Reserve(a_to, size);
        Destroy(a_to._data + size, oldSize - size);
        hkArrayResize::CopyElements(a_to._data, a_from._data, copied);
        hkArrayResize::ConstructElements(a_to._data + copied, size - copied, a_from._data + copied);
        a_to._size = size;
    }

    int header;
    hkArray<NestedEntry> entries;
};
