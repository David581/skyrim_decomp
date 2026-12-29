// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers through GRefCountImplCore.h; the pinned image listing).
// Code origin: adapted from the sibling decompilation; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_6_f4.cpp:618
// Adapted bodies: the copy constructor of the paragraph, TextBuffer_e3b590's, FormatArray_e3b590's, Iterator, Release, AddRef and AllocText from the cited sibling; Append and ConstructRanges from Arrayd301c0::Append and CopyElementsd301c0 in the merged thirdparty/scaleform/Arrayd301c0.h.
// o, ptextAllocator, it, rangeData, pfmt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0xe3b390 Paragraph_e3b590::Paragraph_e3b590
#include "Paragraph_e3b590_e3b390.h"

// Copies a paragraph. The copy shares no format with o: ptextAllocator gives a new one for each.
Paragraph_e3b590::Paragraph_e3b590(const Paragraph_e3b590& o, TextAllocator_e3b590* ptextAllocator) :
    Text(o.Text, ptextAllocator), pFormat(nullptr), FormatInfo(o.FormatInfo), StartIndex(o.StartIndex), ModCounter(0)
{
    UniqueId = ptextAllocator->AllocateParagraphId();
    TakeFormat(ptextAllocator->AllocateParagraphFormat(*o.pFormat));

    for (FormatArray_e3b590::Iterator it(FormatInfo); !it.IsFinished(); it++) {
        FormatArray_e3b590::Range& rangeData = *it;
        const GPtr<TextFormat_e3b590> pfmt = GPtr<TextFormat_e3b590>::Adopt(ptextAllocator->AllocateTextFormat(*rangeData.Data.get()));
        rangeData.Data = pfmt;
    }
}
