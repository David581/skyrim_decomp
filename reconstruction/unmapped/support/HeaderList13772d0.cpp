// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through Element1376860_13762f0.h).
// Code origin: original reconstruction from the pinned image listing; the class is HeaderList13772d0 of the merged unmapped/support/Settings1378360.h, here with the vector and the functions that its copy constructor uses.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13772d0 HeaderList13772d0::HeaderList13772d0
// CI hash: 0x13772d0 ??0HeaderList13772d0@@QEAA@AEBV0@@Z
// Adapted bodies: none.
// i: GUESS(low); the other names as labelled in the header
#include "HeaderList13772d0.h"

// noinline: the image calls this instantiation out of line, at 0x1377e20.
extern template std::vector<Element1376860, GrowthAllocator<Element1376860>>::vector(const std::vector<Element1376860, GrowthAllocator<Element1376860>>&);
// noinline: the image calls this instantiation out of line, at 0x13764f0.
extern template void std::vector<Element1376860, GrowthAllocator<Element1376860>>::_Assign_range<const Element1376860*>(const Element1376860*, const Element1376860*, std::forward_iterator_tag);
// noinline: the image calls this instantiation out of line, at 0x1293d00.
extern template std::vector<Element1376860, GrowthAllocator<Element1376860>>::~vector();

// Copies the vector of a_other, and the headers in place when that vector is empty.
inline void HeaderList13772d0::CopyFrom(const HeaderList13772d0& a_other)
{
    Clear137a2a0();
    HeaderHeap13772d0::operator=(a_other);
    if (a_other.HeaderHeap13772d0::empty()) {
        for (std::size_t i = 0; i < a_other.count; ++i) {
            Construct13762f0(InPlace() + i, a_other.InPlace()[i]);
        }
    }
    count = a_other.count;
}

// Starts with a copy of the vector and no headers in place, then copies everything from a_other.
// NOTE: original copies the vector twice, once here and once in CopyFrom.
HeaderList13772d0::HeaderList13772d0(const HeaderList13772d0& a_other) :
    HeaderHeap13772d0(a_other),
    count(0)
{
    CopyFrom(a_other);
}
