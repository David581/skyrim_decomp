// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1268b20, CopyRange, Element1268b20, Backout1268b20, allocator: GUESS(low) STANDIN; a container's copy of a range of
// elements into raw storage, undone if one copy fails; the container and element types are unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element1268b20
{
public:
    Element1268b20(const Element1268b20& a_other);
    ~Element1268b20();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x7F0];  // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout1268b20
{
public:
    Backout1268b20(Element1268b20* a_dest, std::allocator<Element1268b20>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout1268b20()
    {
        for (Element1268b20* element = first; element != last; ++element) {
            element->~Element1268b20();
        }
    }

    void EmplaceBack(const Element1268b20& a_value)
    {
        ::new (static_cast<void*>(last)) Element1268b20(a_value);
        ++last;
    }

    Element1268b20* Release()
    {
        first = last;
        return last;
    }

    Element1268b20* first;
    Element1268b20* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element1268b20>& allocator;
};

// the container; its allocator is empty and sits at its start
class Obj1268b20
{
public:
    Element1268b20* CopyRange(const Element1268b20* a_first, const Element1268b20* a_last, Element1268b20* a_dest);

    std::allocator<Element1268b20> allocator;  // 00
};
