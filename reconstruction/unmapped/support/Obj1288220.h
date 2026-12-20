// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1288220, CopyRange, Element1288220, Backout1288220: GUESS(low) STANDIN; copies a range of elements into raw storage and undoes the copies if one fails; the element type is unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element1288220
{
public:
    Element1288220(const Element1288220& a_other);
    ~Element1288220();

    void* unk00;                 // 00
    void* unk08;                 // 08
    std::uint8_t unk10[0x140];    // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout1288220
{
public:
    Backout1288220(Element1288220* a_dest, std::allocator<Element1288220>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout1288220()
    {
        for (Element1288220* element = first; element != last; ++element) {
            element->~Element1288220();
        }
    }

    void EmplaceBack(const Element1288220& a_value)
    {
        ::new (static_cast<void*>(last)) Element1288220(a_value);
        ++last;
    }

    Element1288220* Release()
    {
        first = last;
        return last;
    }

    Element1288220* first;
    Element1288220* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element1288220>& allocator;
};

class Obj1288220
{
public:
    static Element1288220* CopyRange(const Element1288220* a_first, const Element1288220* a_last, Element1288220* a_dest,
                                    std::allocator<Element1288220>& a_allocator);
};
