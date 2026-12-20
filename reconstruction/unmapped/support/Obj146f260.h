// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj146f260, CopyRange, Element146f260, Backout146f260, allocator: GUESS(low) STANDIN; a container's copy of a range of
// elements into raw storage, undone if one copy fails; the container and element types are unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element146f260
{
public:
    Element146f260(const Element146f260& a_other);
    ~Element146f260();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x58];  // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout146f260
{
public:
    Backout146f260(Element146f260* a_dest, std::allocator<Element146f260>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout146f260()
    {
        for (Element146f260* element = first; element != last; ++element) {
            element->~Element146f260();
        }
    }

    void EmplaceBack(const Element146f260& a_value)
    {
        ::new (static_cast<void*>(last)) Element146f260(a_value);
        ++last;
    }

    Element146f260* Release()
    {
        first = last;
        return last;
    }

    Element146f260* first;
    Element146f260* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element146f260>& allocator;
};

// the container; its allocator is empty and sits at its start
class Obj146f260
{
public:
    Element146f260* CopyRange(const Element146f260* a_first, const Element146f260* a_last, Element146f260* a_dest);

    std::allocator<Element146f260> allocator;  // 00
};
