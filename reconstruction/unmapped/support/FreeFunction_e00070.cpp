// Source exposure: mixed (the pinned image listing; the sources named in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe00070 Functione00070
// Adapted bodies: CopyFrom in the header follows ParagraphFormat_e3d690's copy constructor in TextStyleRecord_e3d690.h (MIT).
#include "FreeFunction_e00070.h"

// Fills a_result with a copy of a_self with every setting that a_other gives laid over it.
Format_e00070* Functione00070(const Format_e00070* a_self, Format_e00070* a_result, const Format_e00070& a_other)
{
    a_result->CopyFrom(*a_self);
    if (a_other.IsAlignmentSet())
    {
        a_result->SetAlignment(a_other.GetAlignment());
    }
    if (a_other.IsBulletSet())
    {
        a_result->SetBullet(a_other.IsBullet());
    }
    if (a_other.IsBlockIndentSet())
    {
        a_result->blockIndent = a_other.blockIndent;
        a_result->presentMask |= 0x2;
    }
    if (a_other.IsIndentSet())
    {
        a_result->indent = a_other.indent;
        a_result->presentMask |= 0x4;
    }
    if (a_other.IsLeadingSet())
    {
        a_result->leading = a_other.leading;
        a_result->presentMask |= 0x8;
    }
    if (a_other.IsLeftMarginSet())
    {
        a_result->leftMargin = a_other.leftMargin;
        a_result->presentMask |= 0x10;
    }
    if (a_other.IsRightMarginSet())
    {
        a_result->rightMargin = a_other.rightMargin;
        a_result->presentMask |= 0x20;
    }
    if (a_other.IsTabStopsSet())
    {
        a_result->SetTabStops(a_other.tabStops);
    }
    if (a_other.IsDisplaySet())
    {
        a_result->SetDisplay(a_other.GetDisplay());
    }
    return a_result;
}
