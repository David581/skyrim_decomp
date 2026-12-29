// Source exposure: mixed (the pinned image listing; names and declarations from the sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MarkupReader_e469f0, SkipComment, kCommentEnd, matched: GUESS(low)
// MarkupReader_e46b90, CharIter_e46b90: from thirdparty/scaleform/MarkupReader_e46b90.h, labelled there
#pragma once

#include "thirdparty/scaleform/MarkupReader_e46b90.h"

// The markup reader of the included header, with one more function.
class MarkupReader_e469f0 : public MarkupReader_e46b90
{
public:
    void SkipComment();
};
static_assert(sizeof(MarkupReader_e469f0) == sizeof(MarkupReader_e46b90), "no members of its own");
