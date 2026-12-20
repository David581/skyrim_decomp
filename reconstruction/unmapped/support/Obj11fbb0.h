// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11fbb0, CopyRange, Element11fbb0, Backout11fbb0: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element11fbb0
{
public:
    Element11fbb0(const Element11fbb0& a_other);
    ~Element11fbb0();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0x160];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout11fbb0
{
public:
    Backout11fbb0(Element11fbb0* a_dest, std::allocator<Element11fbb0>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout11fbb0()
    {
        for (Element11fbb0* element = first; element != last; ++element) {
            element->~Element11fbb0();
        }
    }

    void EmplaceBack(const Element11fbb0& a_value)
    {
        ::new (static_cast<void*>(last)) Element11fbb0(a_value);
        ++last;
    }

    Element11fbb0* Release()
    {
        first = last;
        return last;
    }

    Element11fbb0* first;
    Element11fbb0* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element11fbb0>& allocator;
};

class Obj11fbb0
{
public:
    static Element11fbb0* CopyRange(const Element11fbb0* a_first, const Element11fbb0* a_last, Element11fbb0* a_dest,
                                    std::allocator<Element11fbb0>& a_allocator);
};
