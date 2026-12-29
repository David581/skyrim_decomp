// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; types and body now follow the merged twin bshavok/BSiStateTaggingGenerator_bb5830.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbb4d60 BSOffsetAnimationGenerator::UpdateSync
// CI hash: 0xbb4d60 ?UpdateSync@BSOffsetAnimationGenerator@@QEAAXAEBVhkbContext@@AEAUhkbGeneratorSyncInfo@@@Z
// Adapted bodies: the compared body, from its twin 0xbb5830 (bshavok/BSiStateTaggingGenerator_bb5830.cpp)
#include "BSOffsetAnimationGenerator_bb4d60.h"

// Reports the sync info of the child generator with one flag cleared, or the default info without a child.
void BSOffsetAnimationGenerator::UpdateSync(const hkbContext& a_context, hkbGeneratorSyncInfo& a_out)
{
    if (child) {
        CopyNodeSync(child, a_context, a_out);
        return;
    }
    Functionadc030(this, &a_context, &a_out);
}
