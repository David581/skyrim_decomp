// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11ece0, CopyRange, Element11ece0, Backout11ece0, allocator: GUESS(low) STANDIN; a container's copy of a range of
// elements into raw storage, undone if one copy fails; the container and element types are unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element11ece0
{
public:
    Element11ece0(const Element11ece0& a_other);
    ~Element11ece0();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0xE8];  // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout11ece0
{
public:
    Backout11ece0(Element11ece0* a_dest, std::allocator<Element11ece0>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout11ece0()
    {
        for (Element11ece0* element = first; element != last; ++element) {
            element->~Element11ece0();
        }
    }

    void EmplaceBack(const Element11ece0& a_value)
    {
        ::new (static_cast<void*>(last)) Element11ece0(a_value);
        ++last;
    }

    Element11ece0* Release()
    {
        first = last;
        return last;
    }

    Element11ece0* first;
    Element11ece0* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element11ece0>& allocator;
};

// the container; its allocator is empty and sits at its start
class Obj11ece0
{
public:
    Element11ece0* CopyRange(const Element11ece0* a_first, const Element11ece0* a_last, Element11ece0* a_dest);

    std::allocator<Element11ece0> allocator;  // 00
};
