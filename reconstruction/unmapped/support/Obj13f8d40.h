// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13f8d40, CopyRange, Element13f8d40, Backout13f8d40: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element13f8d40
{
public:
    Element13f8d40(const Element13f8d40& a_other);
    ~Element13f8d40();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0x7F0];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout13f8d40
{
public:
    Backout13f8d40(Element13f8d40* a_dest, std::allocator<Element13f8d40>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout13f8d40()
    {
        for (Element13f8d40* element = first; element != last; ++element) {
            element->~Element13f8d40();
        }
    }

    void EmplaceBack(const Element13f8d40& a_value)
    {
        ::new (static_cast<void*>(last)) Element13f8d40(a_value);
        ++last;
    }

    Element13f8d40* Release()
    {
        first = last;
        return last;
    }

    Element13f8d40* first;
    Element13f8d40* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element13f8d40>& allocator;
};

class Obj13f8d40
{
public:
    static Element13f8d40* CopyRange(const Element13f8d40* a_first, const Element13f8d40* a_last, Element13f8d40* a_dest,
                                    std::allocator<Element13f8d40>& a_allocator);
};
