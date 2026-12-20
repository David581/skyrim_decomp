// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14582a0, CopyRange, Element14582a0, Backout14582a0: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element14582a0
{
public:
    Element14582a0(const Element14582a0& a_other);
    ~Element14582a0();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0x40];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout14582a0
{
public:
    Backout14582a0(Element14582a0* a_dest, std::allocator<Element14582a0>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout14582a0()
    {
        for (Element14582a0* element = first; element != last; ++element) {
            element->~Element14582a0();
        }
    }

    void EmplaceBack(const Element14582a0& a_value)
    {
        ::new (static_cast<void*>(last)) Element14582a0(a_value);
        ++last;
    }

    Element14582a0* Release()
    {
        first = last;
        return last;
    }

    Element14582a0* first;
    Element14582a0* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element14582a0>& allocator;
};

class Obj14582a0
{
public:
    static Element14582a0* CopyRange(const Element14582a0* a_first, const Element14582a0* a_last, Element14582a0* a_dest,
                                    std::allocator<Element14582a0>& a_allocator);
};
