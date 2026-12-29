// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, CrashLogger names, sibling symbol names and sibling code through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArrayResize, Assign, HavokArrayCopy, Copy: from hkArrayResize.h and HavokArrayCopy.h, labelled there
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1110980 AssignEdge_1110980
// CI hash: 0x1110980 ?AssignEdge_1110980@@YAAEAUEdgeRecord1110890@@AEAU1@AEBU1@@Z
#include "FreeFunction_1110980.h"

#include "../../bshavok/hkArrayResize.h"
#include "../../bshavok/HavokArrayCopy.h"

// Copy an edge record, reusing each destination array when it has room.
EdgeRecord1110890& AssignEdge_1110980(EdgeRecord1110890& dest, const EdgeRecord1110890& source)
{
    dest.key = source.key;
    hkArrayResize::Assign(dest.items, source.items);
    HavokArrayCopy::Copy(dest.ids, source.ids);
    dest.unk28 = source.unk28;
    dest.unk2C = source.unk2C;
    dest.unk30 = source.unk30;
    dest.unk31 = source.unk31;
    dest.unk32 = source.unk32;
    return dest;
}
