// Source exposure: mixed (the sibling decompilation; the pinned image listing).
// Code origin: the helpers SetSize and SetAt and the compared grow-and-store function are adapted from the
// sibling array template listed below; stand-in types and other names are ours.
// Labels: v2
// Function1c9540, Array1c9540, Functioneac790, Functioneaca30, vftable, base, maxSize, size, elemCount, growBy: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Array1c9540
{
    void*         vftable;   // 00
    void**        base;      // 08
    std::uint16_t maxSize;   // 10
    std::uint16_t size;      // 12
    std::uint16_t elemCount; // 14
    std::uint16_t growBy;    // 16
};

void* Functioneac790(std::size_t a_size);
void  Functioneaca30(void* a_memory);

std::uint32_t Function1c9540(Array1c9540* a_this, std::uint32_t a_index, void* const& a_element);  // compared: 0x1c9540
