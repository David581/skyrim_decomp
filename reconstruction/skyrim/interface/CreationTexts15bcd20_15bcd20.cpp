// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names and locations, 2013 map names, type information of the image, CrashLogger PDB names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction from the pinned image listing; the string and the array come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15bcd20 CreationTexts15bcd20::SetTexts
// Adapted bodies: TextList15bcd20::Append, from BSTArray::AddUnchecked in bscore/BSTArray_ce0a20.h (this project)
#include "CreationTexts15bcd20_15bcd20.h"

// Replaces the texts of the content by the second string of every entry of a list.
void CreationTexts15bcd20::SetTexts(const BSTArray<NamedText15bcd20, BSTArrayHeapAllocator>& a_texts)
{
    using Iterator = BSTArray<NamedText15bcd20, BSTArrayHeapAllocator>::ConstIterator;

    texts.ReleaseTexts(true);
    for (Iterator entry = a_texts.Begin(), last = a_texts.End(); entry != last; ++entry) {
        texts.Append(TextValue15bcd20(TextOf((*entry).unk18)));
    }
}
