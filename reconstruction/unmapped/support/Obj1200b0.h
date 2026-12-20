// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1200b0, CopyRange, Element1200b0, Backout1200b0: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element1200b0
{
public:
    Element1200b0(const Element1200b0& a_other);
    ~Element1200b0();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0x160];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout1200b0
{
public:
    Backout1200b0(Element1200b0* a_dest, std::allocator<Element1200b0>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout1200b0()
    {
        for (Element1200b0* element = first; element != last; ++element) {
            element->~Element1200b0();
        }
    }

    void EmplaceBack(const Element1200b0& a_value)
    {
        ::new (static_cast<void*>(last)) Element1200b0(a_value);
        ++last;
    }

    Element1200b0* Release()
    {
        first = last;
        return last;
    }

    Element1200b0* first;
    Element1200b0* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element1200b0>& allocator;
};

class Obj1200b0
{
public:
    static Element1200b0* CopyRange(const Element1200b0* a_first, const Element1200b0* a_last, Element1200b0* a_dest,
                                    std::allocator<Element1200b0>& a_allocator);
};
