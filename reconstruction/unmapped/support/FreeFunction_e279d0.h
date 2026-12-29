// Source exposure: mixed (the pinned image listing; community declarations through thirdparty/scaleform/GFxFillStyles_e678f0.h).
// Code origin: adapted from the merged unmapped/support/FreeFunction_e277e0 and thirdparty/scaleform/GFxFillStyles_e678f0.h, which do the same for fill styles, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione279d0, LineStyle_e279d0, LineStyles_e279d0, ReadLineStyle_e05f90, ConstructStyles_e279d0, AlignStream_e279d0, FillStyle_e279d0, width, color, fill, flags, miterLimit, DestructLast, last, i: GUESS(low) STANDIN
// Text_1a3e910_e279d0, Text_1a3e938_e279d0, Text_1a3e960_e279d0, a_styles, a_style, a_loader, a_tagType, a_heapAddr, a_newCapacity, a_newSize, a_end, a_count: GUESS(low)
// Reserve, Resize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged thirdparty/scaleform/GFxFillStyles_e678f0.h
// Loader_e277e0, Stream_e277e0, Log_e277e0, GArrayData: from unmapped/support/FreeFunction_e277e0.h and the headers it includes, labelled there
// Adapted bodies: LineStyles_e279d0::Resize and DestructLast from GFxFillStyles of the merged thirdparty/scaleform/GFxFillStyles_e678f0.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_e277e0.h"

struct FillStyle_e279d0;

// How a line is drawn. Declared again because the merged LineStylee03c90.h does not declare the constructor, and the merged
// Obje03a20.h, which does, does not know the members; FreeFunction_e05f90.h has members, but neither constructor nor destructor.
class LineStyle_e279d0
{
public:
    LineStyle_e279d0();           // callee at 0xe03a20
    virtual ~LineStyle_e279d0();  // 00

    std::uint16_t     width;       // 08
    std::uint32_t     color;       // 0C
    FillStyle_e279d0* fill;        // 10
    std::uint16_t     flags;       // 18
    float             miterLimit;  // 1C
};
static_assert(sizeof(LineStyle_e279d0) == 0x20, "LineStyle_e279d0 size");

// The line styles of a shape.
class LineStyles_e279d0 : public GArrayData<LineStyle_e279d0>
{
public:
    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);  // callee at 0xe2b410

    // Destroys the elements in front of a place, the last one first.
    static void DestructLast(LineStyle_e279d0* a_end, std::uint64_t a_count)
    {
        LineStyle_e279d0* last = a_end - 1;
        for (std::uint64_t i = 0; i < a_count; ++i) {
            last->~LineStyle_e279d0();
            --last;
        }
    }

    // Changes the size; new elements are not constructed.
    void Resize(std::uint64_t a_newSize)
    {
        if (a_newSize < size) {
            DestructLast(data + size, size - a_newSize);
            if (a_newSize < (capacity >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }
};

extern const char Text_1a3e910_e279d0[];  // the message with the number of line styles
extern const char Text_1a3e938_e279d0[];  // the message with the number that was read as two bytes
extern const char Text_1a3e960_e279d0[];  // the error for line styles in a shape without styles

void ReadLineStyle_e05f90(LineStyle_e279d0* a_style, Loader_e277e0* a_loader, std::int32_t a_tagType);  // callee at 0xe05f90

std::int32_t Functione279d0(LineStyles_e279d0* a_styles, Loader_e277e0* a_loader, std::int32_t a_tagType);  // compared: 0xe279d0
