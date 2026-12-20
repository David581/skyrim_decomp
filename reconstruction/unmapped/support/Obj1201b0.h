// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1201b0, CopyRange, Element1201b0, Backout1201b0: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element1201b0
{
public:
    Element1201b0(const Element1201b0& a_other);
    ~Element1201b0();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0xE8];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout1201b0
{
public:
    Backout1201b0(Element1201b0* a_dest, std::allocator<Element1201b0>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout1201b0()
    {
        for (Element1201b0* element = first; element != last; ++element) {
            element->~Element1201b0();
        }
    }

    void EmplaceBack(const Element1201b0& a_value)
    {
        ::new (static_cast<void*>(last)) Element1201b0(a_value);
        ++last;
    }

    Element1201b0* Release()
    {
        first = last;
        return last;
    }

    Element1201b0* first;
    Element1201b0* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element1201b0>& allocator;
};

class Obj1201b0
{
public:
    static Element1201b0* CopyRange(const Element1201b0* a_first, const Element1201b0* a_last, Element1201b0* a_dest,
                                    std::allocator<Element1201b0>& a_allocator);
};
