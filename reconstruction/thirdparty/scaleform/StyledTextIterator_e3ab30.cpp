// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation f4_decomp, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the step to a paragraph is adapted from the merged unmapped/support/FreeFunction_e3baa0, which moves such an iterator on, as named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe3ab30 StyledTextIterator_e3ab30::StyledTextIterator_e3ab30
// CI hash: 0xe3ab30 ??0StyledTextIterator_e3ab30@@QEAA@PEAVStyledText_e3ab30@@@Z
// Adapted bodies: ParagraphIterator_e3ab30::ParagraphIterator_e3ab30 with a paragraph from InnerIter_e3baa0, and the test and the step in the constructor of StyledTextIterator_e3ab30 from Functione3baa0, both of unmapped/support/FreeFunction_e3baa0 (CC0-1.0)
#include "StyledTextIterator_e3ab30.h"

// Holds a reference to the text and stands on its first paragraph, or on none when the text has no paragraphs.
StyledTextIterator_e3ab30::StyledTextIterator_e3ab30(StyledText_e3ab30* a_text) :
    paragraphs(&a_text->paragraphs),
    index(0),
    text(a_text),
    start(0)
{
    // NOTE: original uses the whole test of the iterator here, although the index was set to zero just above.
    if (!IsFinished()) {
        Entry_e3baa0* const first = paragraphs->data[index];
        start = first->field38;
        current = ParagraphIterator_e3ab30(first);
    }
}
