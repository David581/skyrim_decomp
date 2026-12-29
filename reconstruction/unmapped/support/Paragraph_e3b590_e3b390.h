// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers through GRefCountImplCore.h; the pinned image listing).
// Code origin: adapted from the sibling decompilation; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_6_f4.cpp:618
// AddRef, Release, RefCount, AllocText, numChar, o, pallocator, Index, Length, Data, index, length, data, Append, other, count, a, Iterator, pArray, arr, it, IsFinished: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of Paragraph, TextFormat, ParagraphFormat, Allocator, RangeData and RangeDataArray there
// TextFormat_e3b590, ParagraphFormat_e3b590: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only the reference count is declared here
// Range, ConstructRanges, dest, i, oldSize, TakeFormat, format: GUESS(low)
// GMemoryHeap, GNewOverrideBase, GPtr: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// Paragraph_e3b590, TextAllocator_e3b590, TextBuffer_e3b590, FormatArray_e3b590, Functione44ee0: from unmapped/support/Paragraph_e3b590.h, labelled there
#pragma once

#include "Paragraph_e3b590.h"
#include "thirdparty/scaleform/GRefCountImplCore.h"

#include <cstddef>
#include <cstring>
#include <new>

// The look of a run of text. Partial view; thirdparty/scaleform/TextFormatd403b0_d403b0.h has the other members.
class TextFormat_e3b590 : public GNewOverrideBase
{
public:
    ~TextFormat_e3b590();  // external: 0xd403b0

    void AddRef() { ++RefCount; }

    // Drops one reference; the last one ends the format.
    void Release()
    {
        if (--RefCount == 0) {
            delete this;
        }
    }

    unsigned int RefCount;  // 00
};

// The look of a paragraph. Partial view; thirdparty/scaleform/ParagraphFormat_dff170.h has the other members.
class ParagraphFormat_e3b590 : public GNewOverrideBase
{
public:
    ~ParagraphFormat_e3b590();  // external: 0xdfeaf0; Objdfeaf0::Functiondfeaf0 in the merged unmapped/support/Objdfeaf0.h

    // Drops one reference; the last one ends the format.
    void Release()
    {
        if (--RefCount == 0) {
            delete this;
        }
    }

    unsigned int RefCount;  // 00
};

inline wchar_t* TextAllocator_e3b590::AllocText(std::size_t numChar)
{
    return static_cast<wchar_t*>(pHeap->Alloc(numChar * sizeof(wchar_t), nullptr));
}

inline Paragraph_e3b590::TextBuffer_e3b590::TextBuffer_e3b590(const TextBuffer_e3b590& o, TextAllocator_e3b590* pallocator)
{
    pText = pallocator->AllocText(o.Size);
    Allocated = Size = o.Size;
    std::memcpy(pText, o.pText, o.Size * sizeof(wchar_t));
}

// A run of characters with one format; the elements of RangeDataArray_e3e770.h are the same, with an unnamed format.
struct Paragraph_e3b590::FormatArray_e3b590::Range
{
    Range(std::ptrdiff_t index, std::size_t length, const GPtr<TextFormat_e3b590>& data) : Index(index), Length(length), Data(data) {}

    // Copies a run of ranges into raw storage.
    static void ConstructRanges(Range* dest, std::size_t count, const Range* other)
    {
        for (std::size_t i = 0; i < count; ++i, ++other, ++dest) {
            new (dest) Range(other->Index, other->Length, other->Data);
        }
    }

    std::ptrdiff_t          Index;   // 00
    std::size_t             Length;  // 08
    GPtr<TextFormat_e3b590> Data;    // 10
};

inline void Paragraph_e3b590::FormatArray_e3b590::Append(const Range* other, std::size_t count)
{
    if (count != 0) {
        const std::size_t oldSize = Size;
        Functione44ee0(this, this, oldSize + count);
        Range::ConstructRanges(Data + oldSize, count, other);
    }
}

inline Paragraph_e3b590::FormatArray_e3b590::FormatArray_e3b590(const FormatArray_e3b590& a) : Data(nullptr), Size(0)
{
    Append(a.Data, a.Size);
}

// Walks over the ranges of an array.
class Paragraph_e3b590::FormatArray_e3b590::Iterator
{
public:
    explicit Iterator(FormatArray_e3b590& arr) : pArray(&arr), Index(0) {}

    Iterator operator++(int)
    {
        Iterator it(*this);
        if (Index < static_cast<std::ptrdiff_t>(pArray->Size)) {
            ++Index;
        }
        return it;
    }

    Range& operator*() const { return pArray->Data[Index]; }

    bool IsFinished() const { return Index < 0 || static_cast<std::size_t>(Index) >= pArray->Size; }

    FormatArray_e3b590* pArray;  // 00
    std::ptrdiff_t      Index;   // 08
};

inline void Paragraph_e3b590::TakeFormat(ParagraphFormat_e3b590* format)
{
    if (pFormat) {
        pFormat->Release();
    }
    pFormat = format;
}
