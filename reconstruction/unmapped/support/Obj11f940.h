// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f940, CopyRange, Element11f940, Backout11f940: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element11f940
{
public:
    Element11f940(const Element11f940& a_other);
    ~Element11f940();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0xE8];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout11f940
{
public:
    Backout11f940(Element11f940* a_dest, std::allocator<Element11f940>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout11f940()
    {
        for (Element11f940* element = first; element != last; ++element) {
            element->~Element11f940();
        }
    }

    void EmplaceBack(const Element11f940& a_value)
    {
        ::new (static_cast<void*>(last)) Element11f940(a_value);
        ++last;
    }

    Element11f940* Release()
    {
        first = last;
        return last;
    }

    Element11f940* first;
    Element11f940* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element11f940>& allocator;
};

class Obj11f940
{
public:
    static Element11f940* CopyRange(const Element11f940* a_first, const Element11f940* a_last, Element11f940* a_dest,
                                    std::allocator<Element11f940>& a_allocator);
};
