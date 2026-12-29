// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing; Fallout 4 sibling f4_decomp).
// Code origin: original reconstruction from the pinned image listing; the element's layout and names were later taken from the Fallout 4 decompilation.
// 0x122edf0 Function122edf0
// CI hash: 0x122edf0 ?Function122edf0@@YAXPEAU?$BSTSmallArray@UObstaclePolygon@VelocityObstacle@@$03@@II@Z
// Adapted bodies: none.
#include "FreeFunction_122edf0.h"

// Default-construct consecutive obstacles in inline or external storage.
void Function122edf0(ObstaclePolygonArraySmall672* array, unsigned start, unsigned count)
{
    VelocityObstacle::ObstaclePolygon* element = array->GetData() + start;
    for (unsigned index = 0; index < count; ++index) {
        new (element) VelocityObstacle::ObstaclePolygon();
        ++element;
    }
}
