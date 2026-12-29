// Source exposure: mixed (the image's run-time type information; community-headers; sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape of the destructor adapted from the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d3110 BSNavmeshReferenceObstacleArray::~BSNavmeshReferenceObstacleArray
// CI hash: 0x4d3110 ??1BSNavmeshReferenceObstacleArray@@UEAA@XZ
// Adapted bodies: BSNavmeshReferenceObstacleArray::~BSNavmeshReferenceObstacleArray, from the sibling source named in the header
#include "BSNavmeshReferenceObstacleArray_4d3110.h"

// Clears the word before the array and lets the array release the obstacles.
BSNavmeshReferenceObstacleArray::~BSNavmeshReferenceObstacleArray()
{
    unk10 = 0;
}
