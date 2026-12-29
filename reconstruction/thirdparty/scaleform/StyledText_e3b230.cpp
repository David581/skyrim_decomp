// Source exposure: mixed (community headers, CrashLogger PDB names, run-time type information and the Skyrim LE symbol map, through the included headers; sibling sources f3_decomp and f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the taking over of a format follow the merged StyledText_e3b120.h (reconstruction/unmapped/support).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe3b230 StyledText_e3b230::StyledText_e3b230
// CI hash: 0xe3b230 ??0StyledText_e3b230@@QEAA@XZ
// Adapted bodies: FormatPointer_e3b230::Take and FormatPointer_e3b230::Release follow FormatPointer_e3b120::Take and the two Release functions of the merged unmapped/support/StyledText_e3b120.h (CC0-1.0).
#include "StyledText_e3b230.h"

// Starts empty, with two new formats that set nothing, on the heap this object came from.
StyledText_e3b230::StyledText_e3b230() :
    unk10(0),
    unk18(0),
    unk20(0),
    unk28(0),
    flags(0)
{
    GMemoryHeap* const heap = g_globalHeap3275ae0->GetAllocHeap(this);
    paragraphFormat.Take(new (heap) ParagraphFormat());
    textFormat.Take(new (heap) TextFormat(heap));
}
