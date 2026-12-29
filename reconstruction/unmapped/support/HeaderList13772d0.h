// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through Element1376860_13762f0.h).
// Code origin: original reconstruction from the pinned image listing; the class is HeaderList13772d0 of the merged unmapped/support/Settings1378360.h, here with the vector and the functions that its copy constructor uses.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// HeaderList13772d0: GUESS(low) STANDIN; declared again because the one in Settings1378360.h has three pointers where the copy constructor copies a vector, and because its items have no constructor. The merged FixedVector1281c90 (TextPair1293bc0.h), FixedVector_1404890.h and FreeFunction_13f2020.h have containers of the same kind, the first with an item of the same size; none has this copy constructor, and the first holds the vector as a member, which gives the constructor other exception data
// HeaderHeap13772d0, count, inPlace, kInPlaceCount, InPlace, Clear137a2a0, CopyFrom, begin, end, a_other: GUESS(low)
// Of the vector functions that are called here, 0x1377e20 and 0x13764f0 are merged for Element12ea460 and Header13764f0, two other views of Element1376860; the destructor at 0x1293d00 is only declared on main
// Element1376860, Construct13762f0, GrowthAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <type_traits>
#include <vector>

#include "Element1376860_13762f0.h"
#include "GrowthAllocator.h"

// The vector that takes the headers when there are too many for the room in place.
using HeaderHeap13772d0 = std::vector<Element1376860, GrowthAllocator<Element1376860>>;

// The headers of a request: up to sixteen in place, more in the vector that is its base. guess: that the vector is a base and not a
// member; the exception data of the copy constructor has only the state that a base gives here.
class HeaderList13772d0 : public HeaderHeap13772d0
{
public:
    // How many headers fit in place.
    static constexpr std::size_t kInPlaceCount = 16;

    HeaderList13772d0(const HeaderList13772d0& a_other);  // compared: 0x13772d0
    ~HeaderList13772d0();  // declared only

    // Destroys all headers. The merged unit StaticVector137a2a0 has the body.
    // noexcept: as in the merged ItemStore_1378c70.h, where a terminate state starts at the call after this one and the callee has no exception data
    void Clear137a2a0() noexcept;  // callee at 0x137a2a0

    // Replaces the headers with copies of those of a_other.
    void CopyFrom(const HeaderList13772d0& a_other);

    // The headers in place, of which the first count exist while the vector is empty.
    Element1376860*       InPlace() { return reinterpret_cast<Element1376860*>(inPlace); }
    const Element1376860* InPlace() const { return reinterpret_cast<const Element1376860*>(inPlace); }

    // The first header and the place after the last one, in the vector or in place.
    const Element1376860* begin() const { return !HeaderHeap13772d0::empty() ? data() : InPlace(); }
    const Element1376860* end() const { return !HeaderHeap13772d0::empty() ? data() + count : InPlace() + count; }

    std::size_t                                                             count;                   // 00018
    std::aligned_storage_t<sizeof(Element1376860), alignof(Element1376860)> inPlace[kInPlaceCount];  // 00020
};
static_assert(offsetof(HeaderList13772d0, count) == 0x18, "HeaderList13772d0::count offset");
static_assert(offsetof(HeaderList13772d0, inPlace) == 0x20, "HeaderList13772d0::inPlace offset");
static_assert(sizeof(HeaderList13772d0) == 0x20420, "HeaderList13772d0 size");
