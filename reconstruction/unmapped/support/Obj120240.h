// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120240, CopyRange, Element120240, Backout120240: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element120240
{
public:
    Element120240(const Element120240& a_other);
    ~Element120240();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0x160];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout120240
{
public:
    Backout120240(Element120240* a_dest, std::allocator<Element120240>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout120240()
    {
        for (Element120240* element = first; element != last; ++element) {
            element->~Element120240();
        }
    }

    void EmplaceBack(const Element120240& a_value)
    {
        ::new (static_cast<void*>(last)) Element120240(a_value);
        ++last;
    }

    Element120240* Release()
    {
        first = last;
        return last;
    }

    Element120240* first;
    Element120240* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element120240>& allocator;
};

class Obj120240
{
public:
    static Element120240* CopyRange(const Element120240* a_first, const Element120240* a_last, Element120240* a_dest,
                                    std::allocator<Element120240>& a_allocator);
};
