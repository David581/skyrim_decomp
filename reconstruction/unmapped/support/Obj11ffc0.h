// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11ffc0, CopyRange, Element11ffc0, Backout11ffc0: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element11ffc0
{
public:
    Element11ffc0(const Element11ffc0& a_other);
    ~Element11ffc0();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0xE8];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout11ffc0
{
public:
    Backout11ffc0(Element11ffc0* a_dest, std::allocator<Element11ffc0>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout11ffc0()
    {
        for (Element11ffc0* element = first; element != last; ++element) {
            element->~Element11ffc0();
        }
    }

    void EmplaceBack(const Element11ffc0& a_value)
    {
        ::new (static_cast<void*>(last)) Element11ffc0(a_value);
        ++last;
    }

    Element11ffc0* Release()
    {
        first = last;
        return last;
    }

    Element11ffc0* first;
    Element11ffc0* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element11ffc0>& allocator;
};

class Obj11ffc0
{
public:
    static Element11ffc0* CopyRange(const Element11ffc0* a_first, const Element11ffc0* a_last, Element11ffc0* a_dest,
                                    std::allocator<Element11ffc0>& a_allocator);
};
