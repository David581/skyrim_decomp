// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1376860, CopyRange, Element1376860, Backout1376860, allocator: GUESS(low) STANDIN; a container's copy of a range of
// elements into raw storage, undone if one copy fails; the container and element types are unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element1376860
{
public:
    Element1376860(const Element1376860& a_other);
    ~Element1376860();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x2030];  // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout1376860
{
public:
    Backout1376860(Element1376860* a_dest, std::allocator<Element1376860>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout1376860()
    {
        for (Element1376860* element = first; element != last; ++element) {
            element->~Element1376860();
        }
    }

    void EmplaceBack(const Element1376860& a_value)
    {
        ::new (static_cast<void*>(last)) Element1376860(a_value);
        ++last;
    }

    Element1376860* Release()
    {
        first = last;
        return last;
    }

    Element1376860* first;
    Element1376860* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element1376860>& allocator;
};

// the container; its allocator is empty and sits at its start
class Obj1376860
{
public:
    Element1376860* CopyRange(const Element1376860* a_first, const Element1376860* a_last, Element1376860* a_dest);

    std::allocator<Element1376860> allocator;  // 00
};
