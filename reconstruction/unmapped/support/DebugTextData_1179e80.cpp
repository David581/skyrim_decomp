// Source exposure: mixed (the pinned image listing; through the included and merged headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1179e80 DebugTextData::DebugTextData
// Adapted bodies: none
#include "DebugTextData_1179e80.h"

inline void DebugTextData::Clear()
{
    AutoMemContext context(kDebugTextContext);

    x = 0.0f;
    y = 0.0f;
    unk08 = 0;
    unk10 = nullptr;
    text.Set(nullptr, 0);
    unk28 = -1.0f;
    unk40 = nullptr;
}

// Makes an empty line.
DebugTextData::DebugTextData() :
    unk2C(0),
    unk30(0),
    unk34(0),
    unk38(0)
{
    Clear();
}
