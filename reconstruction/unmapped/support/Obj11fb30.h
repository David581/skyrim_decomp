// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11fb30, CopyRange, Element11fb30, Backout11fb30: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element11fb30
{
public:
    Element11fb30(const Element11fb30& a_other);
    ~Element11fb30();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0xE8];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout11fb30
{
public:
    Backout11fb30(Element11fb30* a_dest, std::allocator<Element11fb30>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout11fb30()
    {
        for (Element11fb30* element = first; element != last; ++element) {
            element->~Element11fb30();
        }
    }

    void EmplaceBack(const Element11fb30& a_value)
    {
        ::new (static_cast<void*>(last)) Element11fb30(a_value);
        ++last;
    }

    Element11fb30* Release()
    {
        first = last;
        return last;
    }

    Element11fb30* first;
    Element11fb30* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element11fb30>& allocator;
};

class Obj11fb30
{
public:
    static Element11fb30* CopyRange(const Element11fb30* a_first, const Element11fb30* a_last, Element11fb30* a_dest,
                                    std::allocator<Element11fb30>& a_allocator);
};
