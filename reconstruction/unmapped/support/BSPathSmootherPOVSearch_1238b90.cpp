// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling sources through the included headers bscore/ScrapHeapAllocator1d04c0.h, unmapped/support/BSPathSmootherPOVSearch_1238da0.h and gamebryo/nimain/NiQuatTransform.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1238b90 BSPathSmootherPOVSearch::Function1238b90
// CI hash: 0x1238b90 ?Function1238b90@BSPathSmootherPOVSearch@@QEAAXXZ
// Adapted bodies: none
#include "BSPathSmootherPOVSearch_1238b90.h"

// Makes the two ends of the search, asks the placer about each and calls four further functions of the class, whose purpose is not known.
// Function1239d30 and Function123a350 make points of the same kind. Each of the three functions sets the state, the position and the
// distance of a point itself: the others store a sum of distances, and an end gets zero, presumably because the path goes through it.
void BSPathSmootherPOVSearch::Function1238b90()
{
    // NOTE: original does not test the result of either new expression.
    buffer2E0 = new PathSmootherEnd();
    buffer2E0->state = 2;
    buffer2E0->position = start;
    buffer2E0->distance = 0.0f;
    if (placer) {
        placer->Function01(buffer2E0->position);
    }
    Function1238fb0();

    buffer2E8 = new PathSmootherEnd();
    buffer2E8->state = 3;
    buffer2E8->position = goal;
    buffer2E8->distance = 0.0f;
    if (placer) {
        placer->Function01(buffer2E8->position);
    }
    Function1239d30();
    Function123a350();
    Function123a7f0();
}
