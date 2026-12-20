// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11fa10, CopyRange, Element11fa10, Backout11fa10: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element11fa10
{
public:
    Element11fa10(const Element11fa10& a_other);
    ~Element11fa10();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0x160];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout11fa10
{
public:
    Backout11fa10(Element11fa10* a_dest, std::allocator<Element11fa10>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout11fa10()
    {
        for (Element11fa10* element = first; element != last; ++element) {
            element->~Element11fa10();
        }
    }

    void EmplaceBack(const Element11fa10& a_value)
    {
        ::new (static_cast<void*>(last)) Element11fa10(a_value);
        ++last;
    }

    Element11fa10* Release()
    {
        first = last;
        return last;
    }

    Element11fa10* first;
    Element11fa10* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element11fa10>& allocator;
};

class Obj11fa10
{
public:
    static Element11fa10* CopyRange(const Element11fa10* a_first, const Element11fa10* a_last, Element11fa10* a_dest,
                                    std::allocator<Element11fa10>& a_allocator);
};
