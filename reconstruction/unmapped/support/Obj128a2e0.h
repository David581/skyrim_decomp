// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128a2e0, CopyRange, Element128a2e0, Backout128a2e0, allocator: GUESS(low) STANDIN; a container's copy of a range of
// elements into raw storage, undone if one copy fails; the container and element types are unknown
#pragma once

#include <cstdint>
#include <memory>
#include <new>

class Element128a2e0
{
public:
    Element128a2e0(const Element128a2e0& a_other);
    ~Element128a2e0();

    void* unk00;               // 00
    void* unk08;               // 08
    std::uint8_t unk10[0x140];  // 10
};

// the elements built so far; destroyed again unless the copy finishes
class Backout128a2e0
{
public:
    Backout128a2e0(Element128a2e0* a_dest, std::allocator<Element128a2e0>& a_allocator) :
        first(a_dest),
        last(a_dest),
        allocator(a_allocator)
    {}

    ~Backout128a2e0()
    {
        for (Element128a2e0* element = first; element != last; ++element) {
            element->~Element128a2e0();
        }
    }

    void EmplaceBack(const Element128a2e0& a_value)
    {
        ::new (static_cast<void*>(last)) Element128a2e0(a_value);
        ++last;
    }

    Element128a2e0* Release()
    {
        first = last;
        return last;
    }

    Element128a2e0* first;
    Element128a2e0* last;
    // kept as the library's own guard keeps it; this element type is destroyed without the allocator
    std::allocator<Element128a2e0>& allocator;
};

// the container; its allocator is empty and sits at its start
class Obj128a2e0
{
public:
    Element128a2e0* CopyRange(const Element128a2e0* a_first, const Element128a2e0* a_last, Element128a2e0* a_dest);

    std::allocator<Element128a2e0> allocator;  // 00
};
