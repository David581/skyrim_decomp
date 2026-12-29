// Source exposure: mixed (pinned image listing, merged GRefCountImplCore.h and FreeFunction_e5c8f0.cpp)
// Code origin: original reconstruction from the pinned image, following GRefCountImplCore.h and FreeFunction_e5c8f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe57e60 Profile_e57e60::Profile_e57e60
// CI hash: 0xe57e60 ??0Profile_e57e60@@QEAA@XZ
#include "Profile_e57e60.h"

// Each collection starts with the single reference given out by its allocator.
Profile_e57e60::Profile_e57e60() : id(0), frame(0)
{
    using namespace ProfileRecords_e57e60;
    Create(records, this);
    Create(functions, this);
    Create(lines, this);
    Create(tree, this);
}
