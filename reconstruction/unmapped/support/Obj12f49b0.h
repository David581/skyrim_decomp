// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12f49b0, CopyRange, Element12f49b0, Backout12f49b0, allocator: GUESS(low) STANDIN; a container's copy of a range of
// elements into raw storage, undone if one copy fails; the container and element types are unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element12f49b0
{
public:
    Element12f49b0(const Element12f49b0& a_other);
    ~Element12f49b0();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x48];  // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout12f49b0
{
public:
    Backout12f49b0(Element12f49b0* a_dest, std::allocator<Element12f49b0>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout12f49b0()
    {
        for (Element12f49b0* element = first; element != last; ++element) {
            element->~Element12f49b0();
        }
    }

    void EmplaceBack(const Element12f49b0& a_value)
    {
        ::new (static_cast<void*>(last)) Element12f49b0(a_value);
        ++last;
    }

    Element12f49b0* Release()
    {
        first = last;
        return last;
    }

    Element12f49b0* first;
    Element12f49b0* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element12f49b0>& allocator;
};

// the container; its allocator is empty and sits at its start
class Obj12f49b0
{
public:
    Element12f49b0* CopyRange(const Element12f49b0* a_first, const Element12f49b0* a_last, Element12f49b0* a_dest);

    std::allocator<Element12f49b0> allocator;  // 00
};
